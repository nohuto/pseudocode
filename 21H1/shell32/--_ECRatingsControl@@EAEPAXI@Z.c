/*
 * XREFs of ??_ECRatingsControl@@EAEPAXI@Z @ 0x69BB9BE0
 * Callers:
 *     ?Release@CRatingsControl@@UAGKXZ @ 0x69BBA220 (-Release@CRatingsControl@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CRatingsControl@@EAE@XZ @ 0x69BB9B15 (--1CRatingsControl@@EAE@XZ.c)
 */

CRatingsControl *__thiscall CRatingsControl::`vector deleting destructor'(CRatingsControl *this, char a2)
{
  CRatingsControl::~CRatingsControl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
