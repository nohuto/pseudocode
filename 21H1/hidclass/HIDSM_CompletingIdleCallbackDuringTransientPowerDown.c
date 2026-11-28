/*
 * XREFs of HIDSM_CompletingIdleCallbackDuringTransientPowerDown @ 0x1C0011EF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HIDSM_CompletingIdleCallbackDuringTransientPowerDown(__int64 a1)
{
  KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 960) + 440LL), 0, 0);
  return 2013LL;
}
