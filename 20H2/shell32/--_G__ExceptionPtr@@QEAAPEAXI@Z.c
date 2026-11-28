/*
 * XREFs of ??_G__ExceptionPtr@@QEAAPEAXI@Z @ 0x18023E250
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18023DD48 @ 0x18023DD48 (sub_18023DD48.c)
 */

__ExceptionPtr *__fastcall __ExceptionPtr::`scalar deleting destructor'(__ExceptionPtr *this, __int64 a2)
{
  char v2; // bl

  v2 = a2;
  sub_18023DD48(this, a2);
  if ( (v2 & 1) != 0 )
    sub_180111ECC(this);
  return this;
}
