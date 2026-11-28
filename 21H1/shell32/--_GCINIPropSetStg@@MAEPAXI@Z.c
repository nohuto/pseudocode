/*
 * XREFs of ??_GCINIPropSetStg@@MAEPAXI@Z @ 0x69BAAB60
 * Callers:
 *     ?Release@CINIPropSetStg@@UAGKXZ @ 0x69BAB750 (-Release@CINIPropSetStg@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CINIPropSetStg@@MAE@XZ @ 0x69BAA9D5 (--1CINIPropSetStg@@MAE@XZ.c)
 */

CINIPropSetStg *__thiscall CINIPropSetStg::`scalar deleting destructor'(CINIPropSetStg *this, char a2)
{
  CINIPropSetStg::~CINIPropSetStg(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
