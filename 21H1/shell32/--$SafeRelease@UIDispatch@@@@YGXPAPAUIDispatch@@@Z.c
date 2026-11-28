/*
 * XREFs of ??$SafeRelease@UIDispatch@@@@YGXPAPAUIDispatch@@@Z @ 0x698FF198
 * Callers:
 *     ?_DisconnectShellView@CDUIViewFrame@@AAEXXZ @ 0x698B6932 (-_DisconnectShellView@CDUIViewFrame@@AAEXXZ.c)
 *     ?_ConnectToView@CPreviewThumbnailInner@@AAEJH@Z @ 0x698B7E5B (-_ConnectToView@CPreviewThumbnailInner@@AAEJH@Z.c)
 *     ?_ConnectToView@CTemplateBackground@@AAEJH@Z @ 0x698CB6A3 (-_ConnectToView@CTemplateBackground@@AAEJH@Z.c)
 *     ?_ConnectToView@ViewControl@@AAEJH@Z @ 0x698E1392 (-_ConnectToView@ViewControl@@AAEJH@Z.c)
 *     ??1CDefView@@EAE@XZ @ 0x698FEC76 (--1CDefView@@EAE@XZ.c)
 *     ?InitNew@CAutomationCM@@UAGJXZ @ 0x69B87560 (-InitNew@CAutomationCM@@UAGJXZ.c)
 *     ??1CShellFolderViewOC@@IAE@XZ @ 0x69C7D75A (--1CShellFolderViewOC@@IAE@XZ.c)
 *     ?_DisconnectShellView@CManageLibraryLocationBase@@IAEXXZ @ 0x69CA0778 (-_DisconnectShellView@CManageLibraryLocationBase@@IAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CShellFolderView@@UAGKXZ @ 0x698FF1F0 (-Release@CShellFolderView@@UAGKXZ.c)
 */

void __thiscall SafeRelease<IDispatch>(CShellFolderView **this)
{
  CShellFolderView *v1; // edx
  unsigned int (__stdcall *v2)(CShellFolderView *__hidden); // esi

  v1 = *this;
  *this = 0;
  if ( v1 )
  {
    v2 = *(unsigned int (__stdcall **)(CShellFolderView *__hidden))(*(_DWORD *)v1 + 8);
    if ( v2 == CShellFolderView::Release )
      CShellFolderView::Release(v1);
    else
      ((void (__thiscall *)(_DWORD, CShellFolderView *))v2)(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  }
}
