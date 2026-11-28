/*
 * XREFs of ??_ECMarshalByValue@@MEAAPEAXI@Z @ 0x18034E5D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CMarshalByValue *__fastcall CMarshalByValue::`vector deleting destructor'(CMarshalByValue *this, char a2)
{
  *(_QWORD *)this = &CMarshalByValue::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
