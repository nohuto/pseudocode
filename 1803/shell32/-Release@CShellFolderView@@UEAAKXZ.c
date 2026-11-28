/*
 * XREFs of ?Release@CShellFolderView@@UEAAKXZ @ 0x1800287C0
 * Callers:
 *     ?Release@CConnectionPoint@@UEAAKXZ @ 0x180028430 (-Release@CConnectionPoint@@UEAAKXZ.c)
 *     ?Release@CConnectionPointEnum@@UEAAKXZ @ 0x180028B70 (-Release@CConnectionPointEnum@@UEAAKXZ.c)
 *     ?_ConnectToView@CTemplateBackground@@AEAAJH@Z @ 0x18006D084 (-_ConnectToView@CTemplateBackground@@AEAAJH@Z.c)
 *     ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180079EA0 (-GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z @ 0x18009DC8C (--$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z.c)
 *     CShellFolderView_CreateInstance @ 0x18009FC10 (CShellFolderView_CreateInstance.c)
 *     ?Release@CShellFolderView@@W7EAAKXZ @ 0x1800F87B0 (-Release@CShellFolderView@@W7EAAKXZ.c)
 *     ?Release@CShellFolderView@@WBA@EAAKXZ @ 0x1800F87C0 (-Release@CShellFolderView@@WBA@EAAKXZ.c)
 *     ?Release@CShellFolderView@@WBI@EAAKXZ @ 0x1800F87D0 (-Release@CShellFolderView@@WBI@EAAKXZ.c)
 *     ?Release@CShellFolderView@@WCI@EAAKXZ @ 0x1800F87E0 (-Release@CShellFolderView@@WCI@EAAKXZ.c)
 *     ?Release@CShellFolderView@@WDI@EAAKXZ @ 0x1800F87F0 (-Release@CShellFolderView@@WDI@EAAKXZ.c)
 * Callees:
 *     ??_ECShellFolderView@@EEAAPEAXI@Z @ 0x180028B3C (--_ECShellFolderView@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CShellFolderView::Release(CShellFolderView *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 26);
  if ( !v1 && this )
    CShellFolderView::`vector deleting destructor'(this, 1u);
  return v1;
}
