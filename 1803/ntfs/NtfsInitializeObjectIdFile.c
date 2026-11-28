/*
 * XREFs of NtfsInitializeObjectIdFile @ 0x1C0145C5C
 * Callers:
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteFcb @ 0x1C00FA880 (NtfsDeleteFcb.c)
 *     NtfsInitializeObjectIdIndex @ 0x1C0145D80 (NtfsInitializeObjectIdIndex.c)
 *     NtfsInitializeFileInDirectory @ 0x1C014A0F4 (NtfsInitializeFileInDirectory.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01A6C74 (NtfsAttachCorruptionSimple.c)
 */

void __fastcall NtfsInitializeObjectIdFile(__int64 a1, __int64 a2, unsigned __int8 a3)
{
  __int64 v4; // rdi
  int v5; // [rsp+28h] [rbp-30h]
  __int64 v6; // [rsp+68h] [rbp+10h] BYREF

  v4 = NtfsInitializeFileInDirectory(a1, 0, 1, 1, 0, (*(_DWORD *)(a2 + 4) & 0x2000000) == 0, a3);
  v6 = v4;
  if ( !v4 )
  {
    NtfsAttachCorruptionSimple(a1, 1, 2050, 1193546, 0, v5);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xDB0012364ALL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1193546LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1193546LL);
  }
  NtfsInitializeObjectIdIndex(a1);
  if ( *(_QWORD *)(v4 + 56) == v4 + 56 )
    NtfsDeleteFcb(a1, &v6, 0LL);
}
