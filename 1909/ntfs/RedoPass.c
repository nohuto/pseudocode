/*
 * XREFs of RedoPass @ 0x1C0216604
 * Callers:
 *     NtfsRestartVolume @ 0x1C0179714 (NtfsRestartVolume.c)
 * Callees:
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000B3D0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     LfsReadLogRecord @ 0x1C0119128 (LfsReadLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1C01197DC (LfsReadNextLogRecord.c)
 *     NtfsCheckLogRecord @ 0x1C0119AF0 (NtfsCheckLogRecord.c)
 *     DoAction @ 0x1C0119C3C (DoAction.c)
 *     LfsTerminateLogQuery @ 0x1C011A728 (LfsTerminateLogQuery.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01D3D28 (NtfsAttachCorruptionSimple.c)
 *     FindDirtyPage @ 0x1C0215994 (FindDirtyPage.c)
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
  __int64 v19; // rcx
  unsigned __int16 *v20; // rdx
  __int64 v21; // rsi
  unsigned __int64 v22; // rdx
  unsigned int *v23; // rsi
  unsigned int v24; // edx
  int v25; // r10d
  int v26; // r8d
  unsigned int v27; // r9d
  unsigned int v28; // r11d
  PLONGLONG v29; // [rsp+28h] [rbp-120h]
  unsigned int v30; // [rsp+40h] [rbp-108h]
  __int64 v31; // [rsp+68h] [rbp-E0h]
  int v32[2]; // [rsp+78h] [rbp-D0h] BYREF
  __int64 v33[2]; // [rsp+80h] [rbp-C8h] BYREF
  unsigned __int16 *v34[23]; // [rsp+90h] [rbp-B8h] BYREF
  PVOID BcbVoid; // [rsp+158h] [rbp+10h] BYREF
  LARGE_INTEGER Lsn; // [rsp+160h] [rbp+18h] BYREF
  __int64 v37; // [rsp+168h] [rbp+20h]

  v37 = a4;
  memset(v34, 0, 0x58uLL);
  Lsn.QuadPart = a3;
  v8 = *(_QWORD *)(a2 + 232);
  v33[1] = v8;
  BcbVoid = 0LL;
  v9 = 0;
  if ( !*(_WORD *)(*(_QWORD *)(a4 + 208) + 4LL) )
    return;
  LfsReadLogRecord(v8, a3, 3, v34, (_DWORD *)(a1 + 448));
  do
  {
    v10 = v34[9];
    if ( LODWORD(v34[7]) == 1 )
    {
      if ( !NtfsCheckLogRecord(
              a2,
              (__int64)v34,
              v34[9],
              (unsigned int)v34[8],
              HIDWORD(v34[7]),
              **(unsigned __int16 **)(a2 + 1264),
              *(_WORD *)(*(_QWORD *)(a2 + 1264) + 6LL),
              (_DWORD *)(a1 + 448)) )
      {
        v37 = 0xE5001E0A4ALL;
        NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1968714, 0);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE5001E0A4ALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1968714LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1968714LL);
      }
      if ( v10[7] )
      {
        v11 = *((_QWORD *)v10 + 3);
        v12 = v10[6];
        DirtyPage = FindDirtyPage(v37, v10[6], v11);
        v14 = 0LL;
        if ( DirtyPage )
        {
          v15 = v31;
          if ( Lsn.QuadPart >= *(_QWORD *)(v31 + 24) )
          {
            v16 = *(_DWORD *)(a2 + 4828);
            if ( v16 >= 2 )
              goto LABEL_47;
            v17 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4856) + 208LL);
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
              v34[14] = (unsigned __int16 *)0xED001E0A7CLL;
              NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1968764, 0);
              NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xED001E0A7CLL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1968764LL);
              NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1968764LL);
            }
            if ( v18 )
              v19 = (__int64)v17 + (int)((v12 - 1) * *v17) + 24;
            else
              v19 = (__int64)v17 + v12;
            if ( *(_DWORD *)v19 != -1 )
            {
              *(_DWORD *)(a1 + 448) = 76;
              v34[12] = (unsigned __int16 *)0xEE001E0A85LL;
              NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1968773, v14);
              NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEE001E0A85LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1968773LL);
              NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1968773LL);
            }
            if ( !v16 )
            {
              v20 = *(unsigned __int16 **)(a2 + 1032);
              if ( (v20[3] & 1) != 0 )
                v19 = (__int64)v20 + (*(_DWORD *)(v19 + 4) - 1) * (unsigned int)*v20 + 24;
              else
                v19 = (__int64)v20 + *(unsigned int *)(v19 + 4);
              v14 = 0LL;
            }
            v21 = *(_QWORD *)(*(_QWORD *)(v19 + 32) + 24LL);
            if ( !v21 )
            {
              *(_DWORD *)(a1 + 448) = 77;
              v34[13] = (unsigned __int16 *)0xEF001E0A9DLL;
              NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1968797, v14);
              NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEF001E0A9DLL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1968797LL);
              NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1968797LL);
            }
            if ( NtfsLookupNtfsMcbEntryWithSyncFlag(
                   v21 + 384,
                   v11,
                   (LONGLONG *)v32,
                   0LL,
                   (PLONGLONG)v14,
                   (PLONGLONG)v14,
                   (__int64 *)v14,
                   (PULONG)v14,
                   v30)
              && *(_QWORD *)v32 != -1LL )
            {
              if ( (*(_DWORD *)(v21 + 496) & 1) != 0 && !v9 )
              {
                if ( v10[3] )
                {
                  v22 = (((unsigned __int64)v10[10] << 9) + (*((_QWORD *)v10 + 3) << *(_BYTE *)(a2 + 488))) & 0xFFFFFFFFFFC00000uLL;
                  *(_QWORD *)(a2 + 1944) = v22;
                  if ( v22 )
                    *(_QWORD *)(a2 + 1944) = v22 - 0x400000;
                }
                v9 = 1;
              }
              v15 = v31;
LABEL_47:
              v23 = 0LL;
              v24 = v10[3];
              if ( !BYTE1(v34[10]) )
                v23 = (unsigned int *)((char *)v10 + v10[2]);
              v25 = v10[3];
              v26 = v10[7];
              while ( v26 )
              {
                v27 = v10[8] + v10[9] + (v10[10] << 9);
                if ( *(_QWORD *)(v15 + 8LL * (unsigned int)(*((_DWORD *)v10 + 6) - *(_DWORD *)(v15 + 16) + v26 - 1) + 32) )
                  break;
                if ( !v25 )
                  v25 = 1;
                v28 = --v26 << *(_DWORD *)(a2 + 488);
                if ( v27 + v24 > v28 )
                {
                  if ( v27 < v28 )
                    v24 = v28 - v27;
                  else
                    v24 = 0;
                }
                v15 = v31;
              }
              if ( v24 || !v25 )
              {
                LODWORD(v29) = v24;
                DoAction(
                  a1,
                  a2,
                  (__int64)v10,
                  *v10,
                  v23,
                  (size_t)v29,
                  (unsigned int)v34[8],
                  &Lsn,
                  0LL,
                  &BcbVoid,
                  (__int64)v33);
                if ( v33[0] )
                  *(_QWORD *)v33[0] = Lsn.QuadPart;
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
  while ( LfsReadNextLogRecord(v8, (__int64)v34, &Lsn, a1 + 448) );
  if ( BcbVoid )
  {
    CcUnpinData(BcbVoid);
    BcbVoid = 0LL;
  }
  LfsTerminateLogQuery(v8, v34);
}
