/*
 * XREFs of NtfsInitializeObjectIdFile @ 0x1C0173AC4
 * Callers:
 *     NtfsMountVolume @ 0x1C015F4BC (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteFcb @ 0x1C00EF800 (NtfsDeleteFcb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C016A124 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeObjectIdIndex @ 0x1C0173C7C (NtfsInitializeObjectIdIndex.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01D4BE8 (NtfsAttachCorruptionSimple.c)
 */

void __fastcall NtfsInitializeObjectIdFile(__int64 a1, __int64 a2, unsigned __int8 a3)
{
  __int64 v4; // rdi
  int v5; // [rsp+28h] [rbp-30h]
  __int64 v6; // [rsp+68h] [rbp+10h] BYREF

  v4 = NtfsInitializeFileInDirectory(
         a1,
         *(_QWORD *)(a2 + 96),
         0LL,
         NtfsObjectIdName,
         0,
         1u,
         1,
         0,
         (*(_DWORD *)(a2 + 4) & 0x2000000) == 0,
         a3);
  v6 = v4;
  if ( !v4 )
  {
    NtfsAttachCorruptionSimple(a1, 1, 2050, 4596354, 0, v5);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xDB00462282LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 4596354LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 4596354LL);
  }
  NtfsInitializeObjectIdIndex(a1);
  if ( *(_QWORD *)(v4 + 64) == v4 + 64 )
    NtfsDeleteFcb(a1, &v6, 0LL);
}
