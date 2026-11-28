/*
 * XREFs of ??_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_6 @ 0x1802F44E0
 * Callers:
 *     sub_1802F5980 @ 0x1802F5980 (sub_1802F5980.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1802F4154 @ 0x1802F4154 (sub_1802F4154.c)
 */

Concurrency::details::_Condition_variable *__fastcall Concurrency::details::_Condition_variable::`scalar deleting destructor'(
        Concurrency::details::_Condition_variable *this,
        char a2)
{
  sub_1802F4154((__int64 *)this);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(this);
  return this;
}
