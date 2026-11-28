/*
 * XREFs of NtfsInitializeSecurity @ 0x1C01743B8
 * Callers:
 *     NtfsInitializeSecurityFile @ 0x1C0173C04 (NtfsInitializeSecurityFile.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C00158E0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00BB460 (NtfsPreloadAllocationInternal.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00E6800 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C0103B60 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtOfsCreateAttributeEx @ 0x1C0167498 (NtOfsCreateAttributeEx.c)
 *     NtOfsCreateIndex @ 0x1C017468C (NtOfsCreateIndex.c)
 *     NtOfsFindLastRecord @ 0x1C0174A04 (NtOfsFindLastRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsInitializeSecurity(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int LastRecord; // eax
  int v7; // r9d
  __int64 v8; // rsi
  int v9; // [rsp+20h] [rbp-98h]
  int v10; // [rsp+20h] [rbp-98h]
  int v11; // [rsp+38h] [rbp-80h]
  int v12; // [rsp+38h] [rbp-80h]
  int v13[2]; // [rsp+50h] [rbp-68h] BYREF
  int *v14; // [rsp+58h] [rbp-60h]
  _BYTE v15[64]; // [rsp+60h] [rbp-58h] BYREF
  int v16; // [rsp+C8h] [rbp+10h]
  int v17; // [rsp+D8h] [rbp+20h] BYREF

  memset(v15, 0, 0x20uLL);
  NtOfsCreateAttributeEx(a1, a3, (UNICODE_STRING *)L"\b\n", 128, 1, 1, (__int16 **)(a2 + 104));
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 104) + 168LL), *(_QWORD *)(a2 + 104), 0);
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 104) + 184LL) & 8) == 0 )
    NtfsPreloadAllocationInternal(a1, *(_QWORD *)(a2 + 104), 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  NtOfsCreateIndex(a1, v9, 16, (__int64)NtOfsCollateUlong, v11, a2 + 112);
  NtOfsCreateIndex(a1, v10, 18, (__int64)NtOfsCollateSecurityHash, v12, a2 + 120);
  v17 = -1;
  v13[1] = 0;
  v13[0] = 4;
  v14 = &v17;
  memset(&v15[24], 0, 40);
  LastRecord = NtOfsFindLastRecord(a1, *(_QWORD *)(a2 + 112), (int)v13, (__int64)v15);
  v16 = LastRecord;
  if ( LastRecord )
  {
    if ( LastRecord != -1073741198 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, LastRecord, 2036416LL);
      NtfsRaiseStatusInternal(a1, v16, 0, 0, 2036416LL);
    }
    *(_DWORD *)(a2 + 4432) = 256;
  }
  else
  {
    if ( *(_DWORD *)&v15[32] != 4 )
    {
      v8 = a3 + 8;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2036400, v7, v8, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x22001F12B0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 2036400LL);
      NtfsRaiseStatusInternal(a1, -1073741774, v8, 0, 2036400LL);
    }
    *(_DWORD *)(a2 + 4432) = **(_DWORD **)&v15[40] + 1;
  }
  NtfsUpdateFcbInfoFromDisk(a1, 0, 0, a3, 0LL, 0LL);
  NtfsUpdateDuplicateInfo(a1, a3, 0LL, 0LL);
  if ( *(_QWORD *)&v15[24] )
    CcUnpinData(*(PVOID *)&v15[24]);
}
