/*
 * XREFs of ??_GCINIPropSetStg@@MEAAPEAXI@Z @ 0x18037FC80
 * Callers:
 *     ?Release@CINIPropSetStg@@UEAAKXZ @ 0x180380980 (-Release@CINIPropSetStg@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CINIPropSetStg@@MEAA@XZ @ 0x18037FBC0 (--1CINIPropSetStg@@MEAA@XZ.c)
 */

CINIPropSetStg *__fastcall CINIPropSetStg::`scalar deleting destructor'(CINIPropSetStg *this, char a2)
{
  CINIPropSetStg::~CINIPropSetStg(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
