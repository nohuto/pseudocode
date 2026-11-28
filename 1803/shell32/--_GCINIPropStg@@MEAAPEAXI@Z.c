/*
 * XREFs of ??_GCINIPropStg@@MEAAPEAXI@Z @ 0x18031CC20
 * Callers:
 *     ?Release@CINIPropStg@@UEAAKXZ @ 0x18031D770 (-Release@CINIPropStg@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CINIPropStg@@MEAA@XZ @ 0x18031CBA4 (--1CINIPropStg@@MEAA@XZ.c)
 */

CINIPropStg *__fastcall CINIPropStg::`scalar deleting destructor'(CINIPropStg *this, char a2)
{
  CINIPropStg::~CINIPropStg(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
