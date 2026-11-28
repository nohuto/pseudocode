/*
 * XREFs of HidpFdoNotifyInputSuppression @ 0x1C0015560
 * Callers:
 *     HidpInputSuppressWnfCallbackRoutine @ 0x1C0013F80 (HidpInputSuppressWnfCallbackRoutine.c)
 * Callees:
 *     HidFdoRunTimePolicyEngine @ 0x1C0015054 (HidFdoRunTimePolicyEngine.c)
 */

void __fastcall HidpFdoNotifyInputSuppression(__int64 a1, __int32 a2)
{
  KSPIN_LOCK *v4; // rbx
  KIRQL NewIrql; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
    _InterlockedExchange64((volatile __int64 *)(a1 + 1720), MEMORY[0xFFFFF78000000014]);
  v4 = (KSPIN_LOCK *)(a1 + 1696);
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1696));
  _InterlockedExchange((volatile __int32 *)(a1 + 1684), a2);
  HidFdoRunTimePolicyEngine(a1, &NewIrql);
  KeReleaseSpinLock(v4, NewIrql);
}
