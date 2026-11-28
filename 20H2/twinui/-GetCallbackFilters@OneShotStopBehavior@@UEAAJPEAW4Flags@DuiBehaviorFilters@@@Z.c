/*
 * XREFs of ?GetCallbackFilters@OneShotStopBehavior@@UEAAJPEAW4Flags@DuiBehaviorFilters@@@Z @ 0x1800A0BE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall OneShotStopBehavior::GetCallbackFilters(
        OneShotStopBehavior *this,
        enum DuiBehaviorFilters::Flags *a2)
{
  *(_DWORD *)a2 = 512;
  return 0LL;
}
