/*
 * XREFs of ??_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z @ 0x1802252A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180224DF8 @ 0x180224DF8 (sub_180224DF8.c)
 */

Concurrency::details::_Condition_variable *__fastcall Concurrency::details::_Condition_variable::`scalar deleting destructor'(
        Concurrency::details::_Condition_variable *this,
        char a2)
{
  sub_180224DF8((__int64)this);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(this);
  return this;
}
