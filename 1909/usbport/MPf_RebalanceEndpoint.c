/*
 * XREFs of MPf_RebalanceEndpoint @ 0x1C0032014
 * Callers:
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C00114A0 (USBPORT_iSetGlobalEndpointStateTx.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0022B00 (_guard_dispatch_icall_nop.c)
 */

void __fastcall MPf_RebalanceEndpoint(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rax
  KSPIN_LOCK *v5; // rdi
  KIRQL v6; // bl

  v2 = a1[137];
  if ( *(_DWORD *)(v2 + 32) >= 0x12Cu )
  {
    if ( *(_QWORD *)(v2 + 600) )
    {
      v5 = a1 + 587;
      v6 = KeAcquireSpinLockRaiseToDpc(a1 + 587);
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(a1[137] + 600LL))(a1[136], a2 + 424, a2 + 712);
      KeReleaseSpinLock(v5, v6);
    }
  }
}
