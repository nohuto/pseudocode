/*
 * XREFs of HidpFdoNotifyMonitorDim @ 0x1C001D7A4
 * Callers:
 *     HidpConnectedStandbyCallback @ 0x1C000EEB0 (HidpConnectedStandbyCallback.c)
 * Callees:
 *     HidFdoRunTimePolicyEngine @ 0x1C0008330 (HidFdoRunTimePolicyEngine.c)
 */

void __fastcall HidpFdoNotifyMonitorDim(__int64 a1, char a2)
{
  KSPIN_LOCK *v2; // rsi
  KIRQL v5; // al
  int v6; // r8d
  KIRQL NewIrql; // [rsp+38h] [rbp+10h] BYREF

  v2 = (KSPIN_LOCK *)(a1 + 1776);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1776));
  v6 = 0;
  NewIrql = v5;
  if ( a2 == 1 )
    v6 = 1024;
  *(_DWORD *)(a1 + 1752) = *(_DWORD *)(a1 + 1752) & 0xFFFFFBFF | v6;
  HidFdoRunTimePolicyEngine(a1, &NewIrql);
  KeReleaseSpinLock(v2, NewIrql);
}
