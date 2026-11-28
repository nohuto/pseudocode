/*
 * XREFs of ?GetCallbackFilters@CMouseGestureProvider@@UEAAJPEAW4Flags@DuiBehaviorFilters@@@Z @ 0x1800A0120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMouseGestureProvider::GetCallbackFilters(
        CMouseGestureProvider *this,
        enum DuiBehaviorFilters::Flags *a2)
{
  *(_DWORD *)a2 = 80;
  return 0LL;
}
