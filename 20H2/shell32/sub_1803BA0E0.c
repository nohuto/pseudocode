/*
 * XREFs of sub_1803BA0E0 @ 0x1803BA0E0
 * Callers:
 *     sub_1801349E0 @ 0x1801349E0 (sub_1801349E0.c)
 *     sub_1801349F0 @ 0x1801349F0 (sub_1801349F0.c)
 *     sub_180134A00 @ 0x180134A00 (sub_180134A00.c)
 *     sub_1803B92F4 @ 0x1803B92F4 (sub_1803B92F4.c)
 *     sub_1803BADA0 @ 0x1803BADA0 (sub_1803BADA0.c)
 * Callees:
 *     ??_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_8 @ 0x1803B9350 (--_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_8.c)
 */

__int64 __fastcall sub_1803BA0E0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 8);
  if ( !v1 && a1 )
    Concurrency::details::_Condition_variable::`scalar deleting destructor'(
      (Concurrency::details::_Condition_variable *)a1,
      1);
  return v1;
}
