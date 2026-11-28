/*
 * XREFs of ?Release@CShellFolderView@@UEAAKXZ @ 0x1800CE860
 * Callers:
 *     CShellFolderView_CreateInstance @ 0x1800CE7A0 (CShellFolderView_CreateInstance.c)
 *     ?Release@CShellFolderView@@W7EAAKXZ @ 0x180137CB0 (-Release@CShellFolderView@@W7EAAKXZ.c)
 *     ?Release@CShellFolderView@@WBA@EAAKXZ @ 0x180137CC0 (-Release@CShellFolderView@@WBA@EAAKXZ.c)
 *     ?Release@CShellFolderView@@WBI@EAAKXZ @ 0x180137CD0 (-Release@CShellFolderView@@WBI@EAAKXZ.c)
 *     ?Release@CShellFolderView@@WCI@EAAKXZ @ 0x180137CE0 (-Release@CShellFolderView@@WCI@EAAKXZ.c)
 *     ?Release@CShellFolderView@@WDI@EAAKXZ @ 0x180137CF0 (-Release@CShellFolderView@@WDI@EAAKXZ.c)
 * Callees:
 *     ??_ECShellFolderView@@EEAAPEAXI@Z @ 0x1800EEE88 (--_ECShellFolderView@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CShellFolderView::Release(CShellFolderView *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 26);
  if ( !v1 && this )
    CShellFolderView::`vector deleting destructor'(this, 1u);
  return v1;
}
