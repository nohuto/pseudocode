/*
 * XREFs of ??_ECExplorerBrowserResultsFolder@@UAEPAXI@Z @ 0x69AAEDE9
 * Callers:
 *     ??_ECExplorerBrowserResultsFolder@@WM@AEPAXI@Z @ 0x699AAE40 (--_ECExplorerBrowserResultsFolder@@WM@AEPAXI@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CDelegateFolderBaseNoUI@@MAE@XZ @ 0x69CBA44D (--1CDelegateFolderBaseNoUI@@MAE@XZ.c)
 */

CExplorerBrowserResultsFolder *__thiscall CExplorerBrowserResultsFolder::`vector deleting destructor'(
        CExplorerBrowserResultsFolder *this,
        char a2)
{
  CDelegateFolderBaseNoUI::~CDelegateFolderBaseNoUI(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
