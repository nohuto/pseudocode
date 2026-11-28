/*
 * XREFs of NtfsInitializeSecurity @ 0x1C016C39C
 * Callers:
 *     NtfsInitializeSecurityFile @ 0x1C016BC64 (NtfsInitializeSecurityFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C000A130 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00B66A8 (NtfsPreloadAllocationInternal.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BFF40 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00D8460 (NtfsUpdateDuplicateInfo.c)
 *     NtOfsCreateAttributeEx @ 0x1C0155494 (NtOfsCreateAttributeEx.c)
 *     NtOfsCreateIndex @ 0x1C016C63C (NtOfsCreateIndex.c)
 *     NtOfsFindLastRecord @ 0x1C016C9B4 (NtOfsFindLastRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
  int v14; // [rsp+50h] [rbp-68h] BYREF
  int *v15; // [rsp+58h] [rbp-60h]
  __int64 v16[3]; // [rsp+60h] [rbp-58h] BYREF
  PVOID Bcb; // [rsp+78h] [rbp-40h]
  int v18; // [rsp+80h] [rbp-38h]
  _DWORD *v19; // [rsp+88h] [rbp-30h]
  int v20; // [rsp+C8h] [rbp+10h]
  int v21; // [rsp+D8h] [rbp+20h] BYREF

  v6 = (__int64 *)(a2 + 104);
  NtOfsCreateAttributeEx(a1, a3, (UNICODE_STRING *)L"\b\n", 128, 1, 1, (__int16 **)(a2 + 104));
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*v6 + 168), *v6, 0);
  if ( (*(_DWORD *)(*v6 + 184) & 8) == 0 )
    NtfsPreloadAllocationInternal(a1, *v6, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  NtOfsCreateIndex(a1, v10, 16, (__int64)NtOfsCollateUlong, v12, a2 + 112);
  NtOfsCreateIndex(a1, v11, 18, (__int64)NtOfsCollateSecurityHash, v13, a2 + 120);
  v21 = -1;
  v14 = 4;
  v15 = &v21;
  Bcb = 0LL;
  LastRecord = NtOfsFindLastRecord(a1, *(_QWORD *)(a2 + 112), (int)&v14, (__int64)v16);
  v20 = LastRecord;
  if ( LastRecord )
  {
    if ( LastRecord != -1073741198 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, LastRecord, 2036600LL);
      NtfsRaiseStatusInternal(a1, v20, 0, 0, 2036600LL);
    }
    *(_DWORD *)(a2 + 4424) = 256;
  }
  else
  {
    if ( v18 != 4 )
    {
      v9 = a3 + 8;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2036584, v8, v9, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x22001F1368LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 2036584LL);
      NtfsRaiseStatusInternal(a1, -1073741774, v9, 0, 2036584LL);
    }
    *(_DWORD *)(a2 + 4424) = *v19 + 1;
  }
  NtfsUpdateFcbInfoFromDisk(a1, 0, 0, a3, 0LL, 0LL);
  NtfsUpdateDuplicateInfo(a1, a3, 0LL, 0LL);
  if ( Bcb )
    CcUnpinData(Bcb);
}
