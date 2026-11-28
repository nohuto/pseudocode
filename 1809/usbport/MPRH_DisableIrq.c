/*
 * XREFs of MPRH_DisableIrq @ 0x1C0018E28
 * Callers:
 *     USBPORT_TurnUsbControllerOn @ 0x1C0001F0C (USBPORT_TurnUsbControllerOn.c)
 *     USBPORT_ResumeUsbController @ 0x1C0005250 (USBPORT_ResumeUsbController.c)
 *     USBPORT_RhIntrEp_Remove_TxqIrp @ 0x1C0018DB0 (USBPORT_RhIntrEp_Remove_TxqIrp.c)
 *     USBPORT_StopRootHubPdo @ 0x1C0039AB0 (USBPORT_StopRootHubPdo.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022A50 (_guard_dispatch_icall_nop.c)
 */

void __fastcall MPRH_DisableIrq(ULONG_PTR a1, int a2)
{
  KIRQL v4; // r14
  KIRQL v5; // bl

  v4 = 0;
  USBPORT_AssertSig(a1, *(_DWORD *)a1, 0x4F444648u);
  if ( (*(_DWORD *)(a1 + 1676) & 0x40) == 0 )
  {
    if ( !a2 )
      v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1056));
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 4784));
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 1096) + 432LL))(*(_QWORD *)(a1 + 1088));
    *(_DWORD *)(a1 + 1328) &= ~0x400u;
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 4784), v5);
    if ( !a2 )
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1056), v4);
  }
}
