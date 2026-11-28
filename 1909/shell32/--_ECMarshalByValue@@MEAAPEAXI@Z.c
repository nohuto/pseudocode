/*
 * XREFs of ??_ECMarshalByValue@@MEAAPEAXI@Z @ 0x1803B2F60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CMarshalByValue *__fastcall CMarshalByValue::`vector deleting destructor'(CMarshalByValue *this, char a2)
{
  *(_QWORD *)this = &CMarshalByValue::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
