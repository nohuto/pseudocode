/*
 * XREFs of ??_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_4 @ 0x180283F30
 * Callers:
 *     sub_180285A60 @ 0x180285A60 (sub_180285A60.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180283E88 @ 0x180283E88 (sub_180283E88.c)
 */

Concurrency::details::_Condition_variable *__fastcall Concurrency::details::_Condition_variable::`scalar deleting destructor'(
        Concurrency::details::_Condition_variable *this,
        char a2)
{
  sub_180283E88(this);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(this);
  return this;
}
