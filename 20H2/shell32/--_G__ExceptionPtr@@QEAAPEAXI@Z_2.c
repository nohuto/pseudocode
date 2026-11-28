/*
 * XREFs of ??_G__ExceptionPtr@@QEAAPEAXI@Z_2 @ 0x180508FB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180508DD4 @ 0x180508DD4 (sub_180508DD4.c)
 */

__ExceptionPtr *__fastcall __ExceptionPtr::`scalar deleting destructor'(__ExceptionPtr *this, char a2)
{
  sub_180508DD4((__int64)this);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(this);
  return this;
}
