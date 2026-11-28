/*
 * XREFs of NtfsAllocateMftRecord @ 0x1C0133454
 * Callers:
 *     NtfsCreateNewFile @ 0x1C01308D0 (NtfsCreateNewFile.c)
 *     NtfsCloneFileRecord @ 0x1C0172A1C (NtfsCloneFileRecord.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01916A0 (NtfsInitializeFileInDirectory.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001578C (NtfsAcquireExclusiveScbEx.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FC40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCFD0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C011FCCC (NtfsCleanupAttributeContext.c)
 *     NtfsAllocateRecord @ 0x1C01336C0 (NtfsAllocateRecord.c)
 *     NtfsReserveMftRecord @ 0x1C01A13B0 (NtfsReserveMftRecord.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C01F656C (NtfsAllocateMftReservedRecord.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01FDB54 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE004 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsAllocateMftRecord(__int64 a1, __int64 a2, int a3)
{
  int v6; // r9d
  int v8; // [rsp+28h] [rbp-B0h]
  int v9[30]; // [rsp+60h] [rbp-78h] BYREF
  __int64 v10; // [rsp+F8h] [rbp+20h]

  HIWORD(v10) = 0;
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 48), 0);
  memset(v9, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL),
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) + 8LL),
          0xB0u,
          0LL,
          0LL,
          0,
          0LL,
          0,
          (__int64)v9) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      1508283,
      v6,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) + 8LL,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xDE001703BBLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1508283LL);
    NtfsRaiseStatusInternal(
      a1,
      -1073741566,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) + 8,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL),
      1508283LL);
  }
  if ( (*(_DWORD *)(a2 + 5256) & 1) == 0 )
    NtfsReserveMftRecord(a1, a2, (int)v9);
  WORD2(v10) = 0;
  if ( a3 )
  {
    LODWORD(v10) = NtfsAllocateMftReservedRecord(a1);
    if ( !(_DWORD)v10 )
    {
      NtfsAttachCorruptionSimple(a1, 1, 2050, 1508323, 0, v8);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xDF001703E3LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1508323LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1508323LL);
    }
  }
  else
  {
    LODWORD(v10) = NtfsAllocateRecord(a1, *(_QWORD *)(a2 + 48) + 560LL, (int)v9);
  }
  if ( *(_QWORD *)&v9[4] )
  {
    CcUnpinData(*(PVOID *)&v9[4]);
    *(_QWORD *)&v9[4] = 0LL;
  }
  if ( *(_QWORD *)&v9[10] )
  {
    CcUnpinData(*(PVOID *)&v9[10]);
    *(_QWORD *)&v9[10] = 0LL;
  }
  if ( *(_QWORD *)&v9[18] )
  {
    CcUnpinData(*(PVOID *)&v9[18]);
    *(_QWORD *)&v9[18] = 0LL;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL), 0);
  return v10;
}
