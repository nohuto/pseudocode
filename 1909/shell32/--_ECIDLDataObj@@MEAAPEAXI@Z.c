/*
 * XREFs of ??_ECIDLDataObj@@MEAAPEAXI@Z @ 0x1800064C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CIDLDataObj@@MEAA@XZ @ 0x1800064FC (--1CIDLDataObj@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CIDLDataObj *__fastcall CIDLDataObj::`vector deleting destructor'(CIDLDataObj *this, char a2)
{
  CIDLDataObj::~CIDLDataObj(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x828uLL);
  return this;
}
