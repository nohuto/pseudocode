/*
 * XREFs of ??_G__ExceptionPtr@@QEAAPEAXI@Z_0 @ 0x1803B9390
 * Callers:
 *     sub_1803BA110 @ 0x1803BA110 (sub_1803BA110.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1803B92F4 @ 0x1803B92F4 (sub_1803B92F4.c)
 */

__ExceptionPtr *__fastcall __ExceptionPtr::`scalar deleting destructor'(__ExceptionPtr *this, char a2)
{
  sub_1803B92F4(this);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(this);
  return this;
}
