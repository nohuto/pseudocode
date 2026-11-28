/*
 * XREFs of RedoPass @ 0x1C02407D4
 * Callers:
 *     NtfsRestartVolume @ 0x1C0189994 (NtfsRestartVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0012CD0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     LfsReadLogRecord @ 0x1C0177CAC (LfsReadLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1C0178324 (LfsReadNextLogRecord.c)
 *     DoAction @ 0x1C017863C (DoAction.c)
 *     NtfsCheckLogRecord @ 0x1C0178AD8 (NtfsCheckLogRecord.c)
 *     LfsTerminateLogQuery @ 0x1C0178EB4 (LfsTerminateLogQuery.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01FE454 (NtfsAttachCorruptionSimple.c)
 *     FindDirtyPage @ 0x1C023FBF8 (FindDirtyPage.c)
 */

void __fastcall RedoPass(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // r12
  char v9; // r13
  unsigned __int16 *v10; // rbx
  signed __int64 v11; // r15
  __int64 v12; // rsi
  char DirtyPage; // al
  unsigned __int64 v14; // rdx
  __int64 v15; // r11
  unsigned int v16; // r10d
  unsigned __int16 *v17; // r8
  __int16 v18; // r9
  char *v19; // rax
  unsigned __int16 *v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rsi
  unsigned __int64 v23; // rdx
  unsigned int *v24; // rsi
  unsigned int v25; // edx
  int v26; // r10d
  int v27; // r8d
  unsigned int v28; // r9d
  unsigned int v29; // r11d
  PLONGLONG v30; // [rsp+28h] [rbp-120h]
  LARGE_INTEGER Lsn; // [rsp+68h] [rbp-E0h] BYREF
  int v32; // [rsp+70h] [rbp-D8h]
  int v33; // [rsp+74h] [rbp-D4h]
  int v34[2]; // [rsp+78h] [rbp-D0h] BYREF
  __int64 v35[2]; // [rsp+80h] [rbp-C8h] BYREF
  unsigned __int16 *v36[23]; // [rsp+90h] [rbp-B8h] BYREF
  PVOID BcbVoid; // [rsp+158h] [rbp+10h] BYREF
  __int64 v38; // [rsp+160h] [rbp+18h]
  __int64 v39; // [rsp+168h] [rbp+20h]

  v39 = a4;
  memset(v36, 0, 0x58uLL);
  Lsn.QuadPart = a3;
  v8 = *(_QWORD *)(a2 + 232);
  v35[1] = v8;
  BcbVoid = 0LL;
  v9 = 0;
  if ( !*(_WORD *)(*(_QWORD *)(a4 + 208) + 4LL) )
    return;
  LfsReadLogRecord(v8, a3, 3, v36, (_DWORD *)(a1 + 448));
  do
  {
    v38 = 0LL;
    v35[0] = 0LL;
    v10 = v36[9];
    if ( LODWORD(v36[7]) == 1 )
    {
      if ( !NtfsCheckLogRecord(
              a2,
              (__int64)v36,
              v36[9],
              (unsigned int)v36[8],
              HIDWORD(v36[7]),
              **(unsigned __int16 **)(a2 + 1272),
              *(_WORD *)(*(_QWORD *)(a2 + 1272) + 6LL),
              (_DWORD *)(a1 + 448)) )
      {
        v39 = 0xE5001E0A4ALL;
        NtfsAttachCorruptionSimple(a1, 1LL, 0x802u, 1968714, 0);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE5001E0A4ALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1968714LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1968714LL);
      }
      if ( v10[7] )
      {
        v11 = *((_QWORD *)v10 + 3);
        v12 = v10[6];
        DirtyPage = FindDirtyPage(v39, v10[6], v11);
        v14 = 0LL;
        if ( DirtyPage )
        {
          v15 = v38;
          if ( Lsn.QuadPart >= *(_QWORD *)(v38 + 24) )
          {
            *(_QWORD *)v34 = 0LL;
            v16 = *(_DWORD *)(a2 + 4900);
            if ( v16 >= 2 )
              goto LABEL_47;
            v17 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4928) + 208LL);
            v18 = v17[3] & 1;
            if ( v18 )
            {
              if ( !(_WORD)v12 || (unsigned __int16)v12 > v17[1] )
                goto LABEL_44;
            }
            else if ( (unsigned __int16)v12 < 0x18u
                   || (unsigned int)v12 >= *v17 * (unsigned int)v17[1] + 24
                   || (v14 = (v12 - 24) % (unsigned __int64)*v17) != 0 )
            {
LABEL_44:
              *(_DWORD *)(a1 + 448) = 75;
              v36[14] = (unsigned __int16 *)0xED001E0A7CLL;
              NtfsAttachCorruptionSimple(a1, 1LL, 0x802u, 1968764, 0);
              NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xED001E0A7CLL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1968764LL);
              NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1968764LL);
            }
            if ( v18 )
              v19 = (char *)v17 + (int)((v12 - 1) * *v17) + 24;
            else
              v19 = (char *)v17 + v12;
            if ( *(_DWORD *)v19 != -1 )
            {
              *(_DWORD *)(a1 + 448) = 76;
              v36[12] = (unsigned __int16 *)0xEE001E0A85LL;
              NtfsAttachCorruptionSimple(a1, 1LL, 0x802u, 1968773, v14);
              NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEE001E0A85LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1968773LL);
              NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1968773LL);
            }
            if ( !v16 )
            {
              v20 = *(unsigned __int16 **)(a2 + 1040);
              if ( (v20[3] & 1) != 0 )
              {
                v21 = (*((_DWORD *)v19 + 1) - 1) * (unsigned int)*v20;
                v20 += 12;
              }
              else
              {
                v21 = *((unsigned int *)v19 + 1);
              }
              v19 = (char *)v20 + v21;
              v14 = 0LL;
            }
            v22 = *(_QWORD *)(*((_QWORD *)v19 + 4) + 24LL);
            if ( !v22 )
            {
              *(_DWORD *)(a1 + 448) = 77;
              v36[13] = (unsigned __int16 *)0xEF001E0A9DLL;
              NtfsAttachCorruptionSimple(a1, 1LL, 0x802u, 1968797, v14);
              NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEF001E0A9DLL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1968797LL);
              NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1968797LL);
            }
            if ( NtfsLookupNtfsMcbEntryWithSyncFlag(
                   v22 + 384,
                   v11,
                   (LONGLONG *)v34,
                   0LL,
                   (PLONGLONG)v14,
                   (PLONGLONG)v14,
                   (__int64 *)v14,
                   (PULONG)v14)
              && *(_QWORD *)v34 != -1LL )
            {
              if ( (*(_DWORD *)(v22 + 496) & 1) != 0 && !v9 )
              {
                if ( v10[3] )
                {
                  v23 = (((unsigned __int64)v10[10] << 9) + (*((_QWORD *)v10 + 3) << *(_BYTE *)(a2 + 488))) & 0xFFFFFFFFFFC00000uLL;
                  *(_QWORD *)(a2 + 1952) = v23;
                  if ( v23 )
                    *(_QWORD *)(a2 + 1952) = v23 - 0x400000;
                }
                v9 = 1;
              }
              v15 = v38;
LABEL_47:
              v24 = 0LL;
              v25 = v10[3];
              if ( !BYTE1(v36[10]) )
                v24 = (unsigned int *)((char *)v10 + v10[2]);
              v26 = v10[3];
              v32 = v26;
              v27 = v10[7];
              v33 = v27;
              while ( v27 )
              {
                v28 = v10[8] + v10[9] + (v10[10] << 9);
                if ( *(_QWORD *)(v15 + 8LL * (unsigned int)(*((_DWORD *)v10 + 6) - 1 + v27 - *(_DWORD *)(v15 + 16)) + 32) )
                  break;
                if ( !v26 )
                  v26 = 1;
                v32 = v26;
                v29 = --v27 << *(_DWORD *)(a2 + 488);
                if ( v28 + v25 > v29 )
                {
                  if ( v28 < v29 )
                    v25 = v29 - v28;
                  else
                    v25 = 0;
                }
                v33 = v27;
                v15 = v38;
              }
              if ( v25 || !v26 )
              {
                LODWORD(v30) = v25;
                DoAction(a1, a2, (__int64)v10, *v10, v24, (size_t)v30, (unsigned int)v36[8], &Lsn, 0LL, &BcbVoid, v35);
                if ( v35[0] )
                  *(_QWORD *)v35[0] = Lsn.QuadPart;
                if ( BcbVoid )
                {
                  CcSetDirtyPinnedData(BcbVoid, &Lsn);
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
  while ( LfsReadNextLogRecord(v8, (__int64)v36, &Lsn, a1 + 448) );
  if ( BcbVoid )
  {
    CcUnpinData(BcbVoid);
    BcbVoid = 0LL;
  }
  LfsTerminateLogQuery(v8, v36);
}
