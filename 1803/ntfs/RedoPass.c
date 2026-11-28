/*
 * XREFs of RedoPass @ 0x1C01E5AA8
 * Callers:
 *     NtfsRestartVolume @ 0x1C01590C4 (NtfsRestartVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000AD30 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCheckLogRecord @ 0x1C01A380C (NtfsCheckLogRecord.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01A6C74 (NtfsAttachCorruptionSimple.c)
 *     DoAction @ 0x1C01E15D4 (DoAction.c)
 *     FindDirtyPage @ 0x1C01E3C40 (FindDirtyPage.c)
 *     LfsReadLogRecord @ 0x1C0223438 (LfsReadLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1C022362C (LfsReadNextLogRecord.c)
 *     LfsTerminateLogQuery @ 0x1C0223AA8 (LfsTerminateLogQuery.c)
 */

LARGE_INTEGER RedoPass(__int64 a1, __int64 a2, ...)
{
  LARGE_INTEGER result; // rax
  __int64 v5; // r15
  char v6; // r13
  unsigned __int16 *v7; // rdi
  signed __int64 v8; // r12
  __int64 v9; // rsi
  char DirtyPage; // al
  unsigned __int64 v11; // rdx
  __int64 v12; // r11
  unsigned int v13; // r10d
  unsigned __int16 *v14; // r8
  __int16 v15; // r9
  char *v16; // rax
  unsigned __int16 *v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rsi
  unsigned __int64 v20; // rax
  unsigned int *v21; // rsi
  unsigned int v22; // edx
  int v23; // r10d
  int v24; // r8d
  unsigned int v25; // r9d
  unsigned int v26; // r11d
  PLONGLONG v27; // [rsp+28h] [rbp-120h]
  __int64 v28; // [rsp+68h] [rbp-E0h]
  int v29[2]; // [rsp+78h] [rbp-D0h] BYREF
  __int64 v30[6]; // [rsp+80h] [rbp-C8h] BYREF
  _BYTE v31[56]; // [rsp+B0h] [rbp-98h] BYREF
  int v32; // [rsp+E8h] [rbp-60h]
  unsigned int v33; // [rsp+ECh] [rbp-5Ch]
  int v34; // [rsp+F0h] [rbp-58h]
  unsigned __int16 *v35; // [rsp+F8h] [rbp-50h]
  char v36; // [rsp+101h] [rbp-47h]
  PVOID BcbVoid; // [rsp+158h] [rbp+10h] BYREF
  LARGE_INTEGER Lsn; // [rsp+160h] [rbp+18h] BYREF
  va_list Lsna; // [rsp+160h] [rbp+18h]
  __int64 v40; // [rsp+168h] [rbp+20h]
  va_list va1; // [rsp+170h] [rbp+28h] BYREF

  va_start(va1, a2);
  va_start(Lsna, a2);
  Lsn.QuadPart = va_arg(va1, _QWORD);
  v40 = va_arg(va1, _QWORD);
  result = Lsn;
  v5 = *(_QWORD *)(a2 + 224);
  v30[1] = v5;
  BcbVoid = 0LL;
  v6 = 0;
  if ( !*(_WORD *)(*(_QWORD *)(v40 + 208) + 4LL) )
    return result;
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))LfsReadLogRecord)(
    v5,
    (LARGE_INTEGER)Lsn.QuadPart,
    3LL,
    v31,
    a1 + 416);
  do
  {
    v7 = v35;
    if ( v32 == 1 )
    {
      if ( !NtfsCheckLogRecord(
              a2,
              (__int64)v31,
              v35,
              v34,
              v33,
              **(unsigned __int16 **)(a2 + 1256),
              *(_WORD *)(*(_QWORD *)(a2 + 1256) + 6LL),
              (_DWORD *)(a1 + 416)) )
      {
        v40 = 0xE5001E0A54LL;
        NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1968724, 0);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE5001E0A54LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1968724LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1968724LL);
      }
      if ( v7[7] )
      {
        v8 = *((_QWORD *)v7 + 3);
        v9 = v7[6];
        DirtyPage = FindDirtyPage(v40, v7[6], v8);
        v11 = 0LL;
        if ( DirtyPage )
        {
          v12 = v28;
          if ( Lsn.QuadPart >= *(_QWORD *)(v28 + 24) )
          {
            v13 = *(_DWORD *)(a2 + 4812);
            if ( v13 >= 2 )
              goto LABEL_47;
            v14 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4840) + 208LL);
            v15 = v14[3] & 1;
            if ( v15 )
            {
              if ( !(_WORD)v9 || (unsigned __int16)v9 > v14[1] )
                goto LABEL_44;
            }
            else if ( (unsigned __int16)v9 < 0x18u
                   || (unsigned int)v9 >= *v14 * (unsigned int)v14[1] + 24
                   || (v11 = (v9 - 24) % (unsigned __int64)*v14) != 0 )
            {
LABEL_44:
              *(_DWORD *)(a1 + 416) = 75;
              v30[4] = 0xED001E0A86LL;
              NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1968774, 0);
              NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xED001E0A86LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1968774LL);
              NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1968774LL);
            }
            if ( v15 )
              v16 = (char *)v14 + (int)((v9 - 1) * *v14) + 24;
            else
              v16 = (char *)v14 + v9;
            if ( *(_DWORD *)v16 != -1 )
            {
              *(_DWORD *)(a1 + 416) = 76;
              v30[2] = 0xEE001E0A8FLL;
              NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1968783, v11);
              NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEE001E0A8FLL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1968783LL);
              NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1968783LL);
            }
            if ( !v13 )
            {
              v17 = *(unsigned __int16 **)(a2 + 1024);
              if ( (v17[3] & 1) != 0 )
              {
                v18 = (*((_DWORD *)v16 + 1) - 1) * (unsigned int)*v17;
                v17 += 12;
              }
              else
              {
                v18 = *((unsigned int *)v16 + 1);
              }
              v16 = (char *)v17 + v18;
              v11 = 0LL;
            }
            v19 = *(_QWORD *)(*((_QWORD *)v16 + 4) + 24LL);
            if ( !v19 )
            {
              *(_DWORD *)(a1 + 416) = 77;
              v30[3] = 0xEF001E0AA7LL;
              NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1968807, v11);
              NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEF001E0AA7LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1968807LL);
              NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1968807LL);
            }
            if ( NtfsLookupNtfsMcbEntryWithSyncFlag(
                   v19 + 384,
                   v8,
                   (LONGLONG *)v29,
                   0LL,
                   (PLONGLONG)v11,
                   (PLONGLONG)v11,
                   (__int64 *)v11,
                   (PULONG)v11)
              && *(_QWORD *)v29 != -1LL )
            {
              if ( (*(_DWORD *)(v19 + 496) & 1) != 0 && !v6 )
              {
                if ( v7[3] )
                {
                  v20 = ((v7[10] << 9) + (*((_QWORD *)v7 + 3) << *(_BYTE *)(a2 + 480))) & 0xFFFFFFFFFFC00000uLL;
                  *(_QWORD *)(a2 + 1936) = v20;
                  if ( v20 )
                    *(_QWORD *)(a2 + 1936) = v20 - 0x400000;
                }
                v6 = 1;
              }
              v12 = v28;
LABEL_47:
              v21 = 0LL;
              v22 = v7[3];
              if ( !v36 )
                v21 = (unsigned int *)((char *)v7 + v7[2]);
              v23 = v7[3];
              v24 = v7[7];
              while ( v24 )
              {
                v25 = v7[8] + v7[9] + (v7[10] << 9);
                if ( *(_QWORD *)(v12 + 8LL * (unsigned int)(*((_DWORD *)v7 + 6) - 1 + v24 - *(_DWORD *)(v12 + 16)) + 32) )
                  break;
                if ( !v23 )
                  v23 = 1;
                v26 = --v24 << *(_DWORD *)(a2 + 480);
                if ( v25 + v22 > v26 )
                {
                  if ( v25 < v26 )
                    v22 = v26 - v25;
                  else
                    v22 = 0;
                }
                v12 = v28;
              }
              if ( v22 || !v23 )
              {
                LODWORD(v27) = v22;
                DoAction(
                  a1,
                  a2,
                  (__int64)v7,
                  *v7,
                  v21,
                  (size_t)v27,
                  v34,
                  (LARGE_INTEGER *)Lsna,
                  0LL,
                  &BcbVoid,
                  (__int64)v30);
                if ( v30[0] )
                  *(_QWORD *)v30[0] = Lsn.QuadPart;
                if ( BcbVoid )
                {
                  CcSetDirtyPinnedData(BcbVoid, (PLARGE_INTEGER)Lsna);
                  if ( BcbVoid )
                  {
                    CcUnpinData(BcbVoid);
                    BcbVoid = 0LL;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  while ( (unsigned __int8)LfsReadNextLogRecord(v5, v31, (LARGE_INTEGER *)Lsna, a1 + 416) );
  if ( BcbVoid )
  {
    CcUnpinData(BcbVoid);
    BcbVoid = 0LL;
  }
  return (LARGE_INTEGER)LfsTerminateLogQuery(v5, v31);
}
