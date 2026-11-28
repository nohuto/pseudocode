/*
 * XREFs of ??_ECFontProps@@UEAAPEAXI@Z @ 0x18039A320
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CFontProps *__fastcall CFontProps::`vector deleting destructor'(CFontProps *this, char a2)
{
  *(_QWORD *)this = &CFontProps::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
