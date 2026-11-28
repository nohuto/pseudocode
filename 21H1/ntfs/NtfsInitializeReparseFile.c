/*
 * XREFs of NtfsInitializeReparseFile @ 0x1C019A200
 * Callers:
 *     NtfsMountVolume @ 0x1C0194190 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteFcb @ 0x1C0120570 (NtfsDeleteFcb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C017E6C0 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeReparsePointIndex @ 0x1C019A414 (NtfsInitializeReparsePointIndex.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01FE454 (NtfsAttachCorruptionSimple.c)
 */

void __fastcall NtfsInitializeReparseFile(_DWORD *a1, __int64 a2, unsigned __int8 a3)
{
  _DWORD *v4; // rdi
  int v5; // [rsp+28h] [rbp-30h]
  _DWORD *v6; // [rsp+68h] [rbp+10h] BYREF

  v4 = NtfsInitializeFileInDirectory(
         a1,
         *(_QWORD *)(a2 + 96),
         0LL,
         &NtfsReparsePointName,
         0,
         1u,
         1,
         0,
         (*(_DWORD *)(a2 + 4) & 0x2000000) == 0,
         a3);
  v6 = v4;
  if ( !v4 )
  {
    NtfsAttachCorruptionSimple((_DWORD)a1, 1, 2050, 4596591, 0, v5);
    NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0xDC0046236FLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225522LL, 4596591LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741774, 0, 0, 4596591LL);
  }
  NtfsInitializeReparsePointIndex((_DWORD)a1);
  if ( *((_DWORD **)v4 + 8) == v4 + 16 )
    NtfsDeleteFcb((__int64)a1, (__int64 *)&v6, 0LL);
}
