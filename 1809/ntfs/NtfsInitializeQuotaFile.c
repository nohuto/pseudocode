/*
 * XREFs of NtfsInitializeQuotaFile @ 0x1C016BA8C
 * Callers:
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteFcb @ 0x1C00F8010 (NtfsDeleteFcb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0154B04 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeQuotaIndex @ 0x1C016BE58 (NtfsInitializeQuotaIndex.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01C24F0 (NtfsAttachCorruptionSimple.c)
 */

void __fastcall NtfsInitializeQuotaFile(_QWORD *a1, __int64 a2)
{
  _DWORD *v3; // rdi
  int v4; // [rsp+28h] [rbp-30h]
  _DWORD *v5; // [rsp+68h] [rbp+10h] BYREF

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
    NtfsAttachCorruptionSimple((_DWORD)a1, 1, 2050, 1193865, 0, v4);
    NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0xDA00123789LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225522LL, 1193865LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741774, 0, 0, 1193865LL);
  }
  NtfsInitializeQuotaIndex((int)a1);
  if ( *((_DWORD **)v3 + 8) == v3 + 16 )
    NtfsDeleteFcb((__int64)a1, (__int64 *)&v5, 0LL);
}
