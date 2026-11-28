/*
 * XREFs of sub_180285A60 @ 0x180285A60
 * Callers:
 *     sub_180130C50 @ 0x180130C50 (sub_180130C50.c)
 * Callees:
 *     ??_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_4 @ 0x180283F30 (--_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_4.c)
 */

__int64 __fastcall sub_180285A60(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 6);
  if ( !v1 && a1 )
    Concurrency::details::_Condition_variable::`scalar deleting destructor'(
      (Concurrency::details::_Condition_variable *)a1,
      1);
  return v1;
}
