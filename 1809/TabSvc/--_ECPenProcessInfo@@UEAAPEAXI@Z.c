/*
 * XREFs of ??_ECPenProcessInfo@@UEAAPEAXI@Z @ 0x180014C00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18000CA10 (--3@YAXPEAX@Z.c)
 */

CPenProcessInfo *__fastcall CPenProcessInfo::`vector deleting destructor'(CPenProcessInfo *this, char a2)
{
  *(_QWORD *)this = &CPenProcessInfo::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
