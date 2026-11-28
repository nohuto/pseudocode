/*
 * XREFs of sub_1802F5980 @ 0x1802F5980
 * Callers:
 *     sub_1802F72F0 @ 0x1802F72F0 (sub_1802F72F0.c)
 * Callees:
 *     ??_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_6 @ 0x1802F44E0 (--_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_6.c)
 */

__int64 __fastcall sub_1802F5980(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
    Concurrency::details::_Condition_variable::`scalar deleting destructor'(
      (Concurrency::details::_Condition_variable *)a1,
      1);
  return v1;
}
