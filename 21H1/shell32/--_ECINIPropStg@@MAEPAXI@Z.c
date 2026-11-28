/*
 * XREFs of ??_ECINIPropStg@@MAEPAXI@Z @ 0x69BAAB90
 * Callers:
 *     ?Release@CINIPropStg@@UAGKXZ @ 0x69BAB780 (-Release@CINIPropStg@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CINIPropStg@@MAE@XZ @ 0x69BAAA45 (--1CINIPropStg@@MAE@XZ.c)
 */

CINIPropStg *__thiscall CINIPropStg::`vector deleting destructor'(CINIPropStg *this, char a2)
{
  CINIPropStg::~CINIPropStg(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
