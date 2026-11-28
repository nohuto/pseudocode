/*
 * XREFs of NtfsAllocateMftRecord @ 0x1C00EA3BC
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00E74B0 (NtfsCreateNewFile.c)
 *     NtfsCloneFileRecord @ 0x1C013C328 (NtfsCloneFileRecord.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0169AA4 (NtfsInitializeFileInDirectory.c)
 *     NtfsDefragFileInternal @ 0x1C01DEA98 (NtfsDefragFileInternal.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsAllocateRecord @ 0x1C00EA628 (NtfsAllocateRecord.c)
 *     NtfsReserveMftRecord @ 0x1C017B480 (NtfsReserveMftRecord.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C01CCF78 (NtfsAllocateMftReservedRecord.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01D3D28 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
          176,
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
  if ( (*(_DWORD *)(a2 + 5184) & 1) == 0 )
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
    LODWORD(v10) = NtfsAllocateRecord(a1, *(_QWORD *)(a2 + 48) + 560LL, (unsigned int)v9);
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
