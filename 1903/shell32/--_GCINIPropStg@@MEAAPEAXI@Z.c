/*
 * XREFs of ??_GCINIPropStg@@MEAAPEAXI@Z @ 0x180385410
 * Callers:
 *     ?Release@CINIPropStg@@UEAAKXZ @ 0x180386100 (-Release@CINIPropStg@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CINIPropStg@@MEAA@XZ @ 0x180385380 (--1CINIPropStg@@MEAA@XZ.c)
 */

CINIPropStg *__fastcall CINIPropStg::`scalar deleting destructor'(CINIPropStg *this, char a2)
{
  CINIPropStg::~CINIPropStg(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
