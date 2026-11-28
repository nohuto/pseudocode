/*
 * XREFs of ??_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_1 @ 0x18025BA10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18025B8D4 @ 0x18025B8D4 (sub_18025B8D4.c)
 */

Concurrency::details::_Condition_variable *__fastcall Concurrency::details::_Condition_variable::`scalar deleting destructor'(
        Concurrency::details::_Condition_variable *this,
        char a2)
{
  sub_18025B8D4(this);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(this);
  return this;
}
