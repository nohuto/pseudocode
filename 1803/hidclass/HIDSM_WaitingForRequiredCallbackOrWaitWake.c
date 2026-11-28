/*
 * XREFs of HIDSM_WaitingForRequiredCallbackOrWaitWake @ 0x1C0017E30
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0002790 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 */

__int64 __fastcall HIDSM_WaitingForRequiredCallbackOrWaitWake(__int64 a1)
{
  HidpFdoAcquirePoFxPowerReferenceWithTag(*(_QWORD *)(a1 + 960), 1u, 0);
  return 1000LL;
}
