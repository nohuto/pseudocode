/*
 * XREFs of ??_ECIDLDataObj@@MEAAPEAXI@Z @ 0x180011E00
 * Callers:
 *     <none>
 * Callees:
 *     ??1CIDLDataObj@@MEAA@XZ @ 0x180011E3C (--1CIDLDataObj@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CIDLDataObj *__fastcall CIDLDataObj::`vector deleting destructor'(CIDLDataObj *this, char a2)
{
  CIDLDataObj::~CIDLDataObj(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x828uLL);
  return this;
}
