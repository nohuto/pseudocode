/*
 * XREFs of ??_ECOpenWithExplorerCommandEnumerator@@UAEPAXI@Z @ 0x69A974A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1COpenWithExplorerCommandEnumerator@@UAE@XZ @ 0x69A9713E (--1COpenWithExplorerCommandEnumerator@@UAE@XZ.c)
 */

COpenWithExplorerCommandEnumerator *__thiscall COpenWithExplorerCommandEnumerator::`vector deleting destructor'(
        COpenWithExplorerCommandEnumerator *this,
        char a2)
{
  COpenWithExplorerCommandEnumerator::~COpenWithExplorerCommandEnumerator(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
