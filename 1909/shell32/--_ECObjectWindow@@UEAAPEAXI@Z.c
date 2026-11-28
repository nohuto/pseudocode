/*
 * XREFs of ??_ECObjectWindow@@UEAAPEAXI@Z @ 0x1803042C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CObjectWindow *__fastcall CObjectWindow::`vector deleting destructor'(CObjectWindow *this, char a2)
{
  *(_QWORD *)this = &CObjectWindow::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
