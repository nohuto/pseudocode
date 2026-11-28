/*
 * XREFs of HidFdoStartRunTimePolicyEngine @ 0x1C000D634
 * Callers:
 *     HidpFdoConfigureIdleSettings @ 0x1C00337D0 (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     HidFdoRunTimePolicyEngine @ 0x1C0008780 (HidFdoRunTimePolicyEngine.c)
 */

void __fastcall HidFdoStartRunTimePolicyEngine(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  v1 = (KSPIN_LOCK *)(a1 + 1776);
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1776));
  HidFdoRunTimePolicyEngine(a1, &NewIrql);
  KeReleaseSpinLock(v1, NewIrql);
}
