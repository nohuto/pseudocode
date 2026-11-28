/*
 * XREFs of MPf_SubmitIsochTransfer @ 0x1C003191C
 * Callers:
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C0010D20 (USBPORT_iSetGlobalEndpointStateTx.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00226F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MPf_SubmitIsochTransfer(_QWORD *a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // ebp
  KSPIN_LOCK *v7; // rdi
  KIRQL v8; // bl

  v6 = 5;
  if ( *(_QWORD *)(a1[137] + 184LL) )
  {
    v7 = a1 + 587;
    v8 = KeAcquireSpinLockRaiseToDpc(a1 + 587);
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD, _QWORD))(a1[137] + 184LL))(
           a1[136],
           a2 + 712,
           a3 + 352,
           *(_QWORD *)(a3 + 448),
           *(_QWORD *)(a3 + 512));
    KeReleaseSpinLock(v7, v8);
  }
  return v6;
}
