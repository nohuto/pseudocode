/*
 * XREFs of USBPORTRTPM_EnableTimerWork @ 0x1C0042DBC
 * Callers:
 *     USBPORTRTPM_InD0Idle @ 0x1C0043DC0 (USBPORTRTPM_InD0Idle.c)
 *     USBPORTRTPM_ReInitializingController @ 0x1C0043E20 (USBPORTRTPM_ReInitializingController.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORTRTPM_EnableTimerWork(__int64 a1)
{
  ULONG_PTR v1; // rdi
  KIRQL v2; // al

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
  *(_DWORD *)(v1 + 1332) &= ~1u;
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v2);
}
