/*
 * XREFs of ??_ECListViewHost@@EAEPAXI@Z @ 0x69C013E0
 * Callers:
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CGJPAUHWND__@@IIJIK@Z @ 0x6992BE10 (-s_ListViewSubclassWndProc@CListViewHost@@CGJPAUHWND__@@IIJIK@Z.c)
 *     ?s_ViewSubclassWndProc@CListViewHost@@CGJPAUHWND__@@IIJIK@Z @ 0x6992C8C0 (-s_ViewSubclassWndProc@CListViewHost@@CGJPAUHWND__@@IIJIK@Z.c)
 *     ?Release@CListViewHost@@UAGKXZ @ 0x6994BB50 (-Release@CListViewHost@@UAGKXZ.c)
 *     ?s_HeaderSubclassWndProc@CListViewHost@@CGJPAUHWND__@@IIJIK@Z @ 0x699568F0 (-s_HeaderSubclassWndProc@CListViewHost@@CGJPAUHWND__@@IIJIK@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CListViewHost@@EAE@XZ @ 0x69C00EE6 (--1CListViewHost@@EAE@XZ.c)
 */

CListViewHost *__thiscall CListViewHost::`vector deleting destructor'(CListViewHost *this, char a2)
{
  CListViewHost::~CListViewHost(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
