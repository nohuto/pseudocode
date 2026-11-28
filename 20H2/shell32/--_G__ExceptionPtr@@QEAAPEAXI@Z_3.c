/*
 * XREFs of ??_G__ExceptionPtr@@QEAAPEAXI@Z_3 @ 0x18052D9F0
 * Callers:
 *     sub_180139910 @ 0x180139910 (sub_180139910.c)
 *     sub_180139920 @ 0x180139920 (sub_180139920.c)
 *     sub_18052E8F0 @ 0x18052E8F0 (sub_18052E8F0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18052D900 @ 0x18052D900 (sub_18052D900.c)
 */

__ExceptionPtr *__fastcall __ExceptionPtr::`scalar deleting destructor'(__ExceptionPtr *this, char a2)
{
  sub_18052D900((__int64)this);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(this);
  return this;
}
