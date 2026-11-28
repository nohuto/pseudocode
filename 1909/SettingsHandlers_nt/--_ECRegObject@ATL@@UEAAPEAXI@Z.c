/*
 * XREFs of ??_ECRegObject@ATL@@UEAAPEAXI@Z @ 0x1800AA230
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRegObject@ATL@@UEAA@XZ @ 0x1800AA048 (--1CRegObject@ATL@@UEAA@XZ.c)
 */

ATL::CRegObject *__fastcall ATL::CRegObject::`vector deleting destructor'(ATL::CRegObject *this, char a2)
{
  ATL::CRegObject::~CRegObject(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
