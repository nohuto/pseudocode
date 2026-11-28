/*
 * XREFs of NtfsInitializeQuotaFile @ 0x1C0173A2C
 * Callers:
 *     NtfsMountVolume @ 0x1C015F4BC (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteFcb @ 0x1C00EF800 (NtfsDeleteFcb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C016A124 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeQuotaIndex @ 0x1C0173E00 (NtfsInitializeQuotaIndex.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01D4BE8 (NtfsAttachCorruptionSimple.c)
 */

void __fastcall NtfsInitializeQuotaFile(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  int v4; // [rsp+28h] [rbp-30h]
  __int64 v5; // [rsp+68h] [rbp+10h] BYREF

  v3 = NtfsInitializeFileInDirectory(
         a1,
         *(_QWORD *)(a2 + 96),
         0LL,
         NtfsQuotaName,
         0,
         1u,
         1,
         0,
         (*(_DWORD *)(a2 + 4) & 0x2000000) == 0,
         0);
  v5 = v3;
  if ( !v3 )
  {
    NtfsAttachCorruptionSimple(a1, 1, 2050, 4596260, 0, v4);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xDA00462224LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 4596260LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 4596260LL);
  }
  NtfsInitializeQuotaIndex(a1);
  if ( *(_QWORD *)(v3 + 64) == v3 + 64 )
    NtfsDeleteFcb(a1, &v5, 0LL);
}
