/*
 * XREFs of ??_G__ExceptionPtr@@QEAAPEAXI@Z_1 @ 0x1803C5E70
 * Callers:
 *     sub_1803C6830 @ 0x1803C6830 (sub_1803C6830.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1803C5D08 @ 0x1803C5D08 (sub_1803C5D08.c)
 */

__ExceptionPtr *__fastcall __ExceptionPtr::`scalar deleting destructor'(__ExceptionPtr *this, char a2)
{
  sub_1803C5D08((__int64 *)this);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(this);
  return this;
}
