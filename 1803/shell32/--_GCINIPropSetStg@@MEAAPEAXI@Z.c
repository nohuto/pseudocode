/*
 * XREFs of ??_GCINIPropSetStg@@MEAAPEAXI@Z @ 0x18031CBF0
 * Callers:
 *     ?Release@CINIPropSetStg@@UEAAKXZ @ 0x18031D740 (-Release@CINIPropSetStg@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CINIPropSetStg@@MEAA@XZ @ 0x18031CB48 (--1CINIPropSetStg@@MEAA@XZ.c)
 */

CINIPropSetStg *__fastcall CINIPropSetStg::`scalar deleting destructor'(CINIPropSetStg *this, char a2)
{
  CINIPropSetStg::~CINIPropSetStg(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
