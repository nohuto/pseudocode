/*
 * XREFs of NtfsInitializeSecurity @ 0x1C019CC6C
 * Callers:
 *     NtfsInitializeSecurityFile @ 0x1C019C484 (NtfsInitializeSecurityFile.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C00036E0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FC40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DBA10 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C011F700 (NtfsUpdateDuplicateInfo.c)
 *     NtfsPreloadAllocationInternal @ 0x1C011FD34 (NtfsPreloadAllocationInternal.c)
 *     NtOfsCreateAttributeEx @ 0x1C0193DAC (NtOfsCreateAttributeEx.c)
 *     NtOfsCreateIndex @ 0x1C019CF6C (NtOfsCreateIndex.c)
 *     NtOfsFindLastRecord @ 0x1C019D2D8 (NtOfsFindLastRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE004 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsInitializeSecurity(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v6; // rbx
  unsigned int LastRecord; // eax
  int v8; // r9d
  __int64 v9; // r14
  int v10; // [rsp+20h] [rbp-98h]
  int v11; // [rsp+20h] [rbp-98h]
  int v12; // [rsp+38h] [rbp-80h]
  int v13; // [rsp+38h] [rbp-80h]
  int v14[4]; // [rsp+50h] [rbp-68h] BYREF
  __int128 v15; // [rsp+60h] [rbp-58h] BYREF
  __int128 v16; // [rsp+70h] [rbp-48h]
  __int128 v17; // [rsp+80h] [rbp-38h]
  __int128 v18; // [rsp+90h] [rbp-28h]
  int v19; // [rsp+C8h] [rbp+10h]
  int v20; // [rsp+D8h] [rbp+20h] BYREF

  v15 = 0LL;
  v16 = 0LL;
  v6 = (__int64 *)(a2 + 104);
  NtOfsCreateAttributeEx(a1, a3, (UNICODE_STRING *)L"\b\n", 0x80u, 1, 1, (PSLIST_ENTRY *)(a2 + 104));
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*v6 + 168), *v6, 0);
  if ( (*(_DWORD *)(*v6 + 184) & 8) == 0 )
    NtfsPreloadAllocationInternal(a1, *v6, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  NtOfsCreateIndex(a1, v10, 16, (__int64)NtOfsCollateUlong, v12, a2 + 112);
  NtOfsCreateIndex(a1, v11, 18, (__int64)NtOfsCollateSecurityHash, v13, a2 + 120);
  v20 = -1;
  v14[1] = 0;
  v17 = 0LL;
  v18 = 0LL;
  v14[0] = 4;
  *(_QWORD *)&v14[2] = &v20;
  *((_QWORD *)&v16 + 1) = 0LL;
  LastRecord = NtOfsFindLastRecord(a1, *(_QWORD *)(a2 + 112), (int)v14, (__int64)&v15);
  v19 = LastRecord;
  if ( LastRecord )
  {
    if ( LastRecord != -1073741198 )
    {
      if ( NtfsStatusDebugFlags
        && (((LastRecord - 294) & 0xFFFFFFFA) != 0 || LastRecord == 295)
        && LastRecord < 0xFFFFFFED
        && LastRecord != -1073741608
        && LastRecord != -1073741802
        && LastRecord + 2147483643 > 1
        && LastRecord != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, LastRecord, 2035935LL);
      }
      NtfsRaiseStatusInternal(a1, v19, 0, 0, 2035935LL);
    }
    *(_DWORD *)(a2 + 4504) = 256;
  }
  else
  {
    if ( (_DWORD)v17 != 4 )
    {
      v9 = a3 + 8;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2035919, v8, v9, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x22001F10CFLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 2035919LL);
      NtfsRaiseStatusInternal(a1, -1073741774, v9, 0, 2035919LL);
    }
    *(_DWORD *)(a2 + 4504) = **((_DWORD **)&v17 + 1) + 1;
  }
  NtfsUpdateFcbInfoFromDisk(a1, 0, 0, a3, 0LL, 0LL);
  NtfsUpdateDuplicateInfo(a1, a3, 0LL, 0LL);
  if ( *((_QWORD *)&v16 + 1) )
    CcUnpinData(*((PVOID *)&v16 + 1));
}
