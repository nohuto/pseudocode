/*
 * XREFs of ??_ECResultsMenuWrap@@EAEPAXI@Z @ 0x69BB1E20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CResultsMenuWrap@@EAE@XZ @ 0x69BB1CB9 (--1CResultsMenuWrap@@EAE@XZ.c)
 */

CResultsMenuWrap *__thiscall CResultsMenuWrap::`vector deleting destructor'(CResultsMenuWrap *this, char a2)
{
  CResultsMenuWrap::~CResultsMenuWrap(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
