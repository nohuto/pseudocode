/*
 * XREFs of ??_ECSharePointView@@EAEPAXI@Z @ 0x69C1C920
 * Callers:
 *     ??_ECSharePointView@@GCE@AEPAXI@Z @ 0x699B22C0 (--_ECSharePointView@@GCE@AEPAXI@Z.c)
 *     ?Release@CSharePointView@@UAGKXZ @ 0x69C1D3A0 (-Release@CSharePointView@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CSharePointView@@EAE@XZ @ 0x69C1C83A (--1CSharePointView@@EAE@XZ.c)
 */

CSharePointView *__thiscall CSharePointView::`vector deleting destructor'(CSharePointView *this, char a2)
{
  CSharePointView::~CSharePointView(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
