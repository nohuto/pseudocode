/*
 * XREFs of ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x1800B9BE8
 * Callers:
 *     ?OnContentsChanged@CCommandModuleInner@@UEAAJXZ @ 0x1800174E0 (-OnContentsChanged@CCommandModuleInner@@UEAAJXZ.c)
 *     ?LayoutInitialized@CCommandModuleInner@@UEAAJXZ @ 0x180054710 (-LayoutInitialized@CCommandModuleInner@@UEAAJXZ.c)
 *     ?Notify@CCommandModuleInner@@UEAAJPEBG@Z @ 0x1800BC850 (-Notify@CCommandModuleInner@@UEAAJPEBG@Z.c)
 *     ?OnFolderChanged@CCommandModuleInner@@UEAAJXZ @ 0x1801016B0 (-OnFolderChanged@CCommandModuleInner@@UEAAJXZ.c)
 *     ?OnEvent@CCommandModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18032A250 (-OnEvent@CCommandModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnSelectionChanged@CCommandModuleInner@@UEAAJXZ @ 0x18032A670 (-OnSelectionChanged@CCommandModuleInner@@UEAAJXZ.c)
 * Callees:
 *     ?_DestroyButtons@CCommandModuleInner@@AEAAJXZ @ 0x1800532B8 (-_DestroyButtons@CCommandModuleInner@@AEAAJXZ.c)
 *     ?_CheckShouldHideCommands@CCommandModuleInner@@AEAAXXZ @ 0x1800B9D8C (-_CheckShouldHideCommands@CCommandModuleInner@@AEAAXXZ.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800BAB48 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ @ 0x1800BBF24 (-_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ.c)
 *     ?_InitRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x1800DC400 (-_InitRefreshButtons@CCommandModuleInner@@AEAAXH@Z.c)
 *     ?_EndRefreshEvent@CCommandModuleInner@@AEAAXXZ @ 0x1800F148C (-_EndRefreshEvent@CCommandModuleInner@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

void __fastcall CCommandModuleInner::_DeferRefreshButtons(CCommandModuleInner *this, int a2)
{
  int v2; // edi
  CCommandModuleInner *v5; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v6; // [rsp+28h] [rbp-20h] BYREF

  v2 = *((_DWORD *)this + 64);
  CCommandModuleInner::_CheckShouldHideCommands(this);
  if ( *((_DWORD *)this + 64) )
  {
    if ( !v2 )
    {
      KillTimer(*((HWND *)this + 33), 1uLL);
      if ( *((_DWORD *)this + 91) )
      {
        *((_DWORD *)this + 91) = 0;
        CCommandModuleInner::_EndRefreshEvent(this);
      }
      CCommandModuleInner::_DestroyButtons(this);
      v6 = 0;
      v5 = this;
      DirectUI::Element::StartDefer(this, &v6);
      DirectUI::Element::SetHeight(this, 0);
      DirectUI::Element::SetLayoutPos(this, -3);
      DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v5);
    }
  }
  else
  {
    CCommandModuleInner::_InitRefreshButtons(this, a2);
  }
  CCommandModuleInner::_UpdatePreviewButton(this);
}
