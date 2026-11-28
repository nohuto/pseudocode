/*
 * XREFs of NtfsSetAndGetVolumeTimes @ 0x1C015C524
 * Callers:
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C00550D0 (NtfsPostVcbIsCorrupt.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsSetAndGetVolumeTimes(__int64 a1, _QWORD *a2, char a3)
{
  int v6; // r9d
  _QWORD *v7; // rcx
  __int64 v8; // rcx
  _QWORD v9[12]; // [rsp+50h] [rbp-68h] BYREF

  memset(v9, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2[23] + 168LL),
          (_DWORD *)(*(_QWORD *)(a2[23] + 168LL) + 8LL),
          0x10u,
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
      1191618,
      v6,
      *(_QWORD *)(a2[23] + 168LL) + 8LL,
      *(_QWORD *)(a2[23] + 168LL),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD900122EC2LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1191618LL);
    NtfsRaiseStatusInternal(a1, -1073741774, *(_QWORD *)(a2[23] + 168LL) + 8, *(_QWORD *)(a2[23] + 168LL), 1191618LL);
  }
  v7 = (_QWORD *)(v9[0] + *(unsigned __int16 *)(v9[0] + 20LL));
  a2[55] = *v7;
  a2[56] = v7[1];
  a2[57] = v7[2];
  a2[58] = v7[3];
  NtfsCleanupAttributeContext((__int64)v7, v9);
  if ( a3 )
    NtfsPostVcbIsCorrupt(a1, 3221225522LL, 0LL, 0LL, 0x900122EF4LL);
  NtfsCleanupAttributeContext(v8, v9);
}
