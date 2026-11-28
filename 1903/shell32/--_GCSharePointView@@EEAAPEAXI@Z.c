/*
 * XREFs of ??_GCSharePointView@@EEAAPEAXI@Z @ 0x180428590
 * Callers:
 *     ??_ECSharePointView@@GEI@EAAPEAXI@Z @ 0x180122F30 (--_ECSharePointView@@GEI@EAAPEAXI@Z.c)
 *     ?Release@CSharePointView@@UEAAKXZ @ 0x1804292E0 (-Release@CSharePointView@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CSharePointView@@EEAA@XZ @ 0x1804284B4 (--1CSharePointView@@EEAA@XZ.c)
 */

CSharePointView *__fastcall CSharePointView::`scalar deleting destructor'(CSharePointView *this, char a2)
{
  CSharePointView::~CSharePointView(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
