/*
 * XREFs of NtfsInitializeReparseFile @ 0x1C0147364
 * Callers:
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteFcb @ 0x1C00FA880 (NtfsDeleteFcb.c)
 *     NtfsInitializeReparsePointIndex @ 0x1C0145E50 (NtfsInitializeReparsePointIndex.c)
 *     NtfsInitializeFileInDirectory @ 0x1C014A0F4 (NtfsInitializeFileInDirectory.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01A6C74 (NtfsAttachCorruptionSimple.c)
 */

void __fastcall NtfsInitializeReparseFile(__int64 a1, __int64 a2, unsigned __int8 a3)
{
  __int64 v5; // rax
  __int64 v6; // rdi
  int v7; // [rsp+28h] [rbp-30h]
  __int64 v8; // [rsp+68h] [rbp+10h] BYREF

  v5 = NtfsInitializeFileInDirectory(a1, 0, 1, 1, 0, (*(_DWORD *)(a2 + 4) & 0x2000000) == 0, a3);
  v6 = v5;
  v8 = v5;
  if ( !v5 )
  {
    NtfsAttachCorruptionSimple(a1, 1, 2050, 1193636, 0, v7);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xDC001236A4LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1193636LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1193636LL);
  }
  NtfsInitializeReparsePointIndex(a1, v5, a2);
  if ( *(_QWORD *)(v6 + 56) == v6 + 56 )
    NtfsDeleteFcb(a1, &v8, 0LL);
}
