/*
 * XREFs of ??$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z @ 0x18009DC8C
 * Callers:
 *     ?_ConnectToView@CPreviewThumbnailInner@@AEAAJH@Z @ 0x18000E144 (-_ConnectToView@CPreviewThumbnailInner@@AEAAJH@Z.c)
 *     ?_ConnectToView@CTemplateBackground@@AEAAJH@Z @ 0x18006D084 (-_ConnectToView@CTemplateBackground@@AEAAJH@Z.c)
 *     ?_DisconnectShellView@CDUIViewFrame@@AEAAXXZ @ 0x1800755EC (-_DisconnectShellView@CDUIViewFrame@@AEAAXXZ.c)
 *     ??1CDefView@@EEAA@XZ @ 0x18007E330 (--1CDefView@@EEAA@XZ.c)
 *     ?_ConnectToView@ViewControl@@AEAAJH@Z @ 0x1800B1DD8 (-_ConnectToView@ViewControl@@AEAAJH@Z.c)
 *     ?InitNew@CAutomationCM@@UEAAJXZ @ 0x1802F31F0 (-InitNew@CAutomationCM@@UEAAJXZ.c)
 *     ?_OnDestroy@CManageLibraryLocationBase@@IEAAXXZ @ 0x1803927B8 (-_OnDestroy@CManageLibraryLocationBase@@IEAAXXZ.c)
 *     ??1CShellFolderViewOC@@IEAA@XZ @ 0x18043137C (--1CShellFolderViewOC@@IEAA@XZ.c)
 * Callees:
 *     ?Release@CShellFolderView@@UEAAKXZ @ 0x1800287C0 (-Release@CShellFolderView@@UEAAKXZ.c)
 */

void __fastcall SafeRelease<IDispatch>(CShellFolderView **a1)
{
  CShellFolderView *v1; // rdx
  __int64 (__fastcall *v2)(CShellFolderView *); // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = *(__int64 (__fastcall **)(CShellFolderView *))(*(_QWORD *)v1 + 16LL);
    if ( v2 == CShellFolderView::Release )
      CShellFolderView::Release(v1);
    else
      v2(v1);
  }
}
