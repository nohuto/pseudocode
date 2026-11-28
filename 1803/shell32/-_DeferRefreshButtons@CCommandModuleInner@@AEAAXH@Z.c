/*
 * XREFs of ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x18006BBFC
 * Callers:
 *     ?Notify@CCommandModuleInner@@UEAAJPEBG@Z @ 0x18006BB00 (-Notify@CCommandModuleInner@@UEAAJPEBG@Z.c)
 *     ?LayoutInitialized@CCommandModuleInner@@UEAAJXZ @ 0x18006BB90 (-LayoutInitialized@CCommandModuleInner@@UEAAJXZ.c)
 *     ?OnContentsChanged@CCommandModuleInner@@UEAAJXZ @ 0x18006BBE0 (-OnContentsChanged@CCommandModuleInner@@UEAAJXZ.c)
 *     ?OnFolderChanged@CCommandModuleInner@@UEAAJXZ @ 0x1800C4920 (-OnFolderChanged@CCommandModuleInner@@UEAAJXZ.c)
 *     ?OnEvent@CCommandModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1802C6F10 (-OnEvent@CCommandModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnSelectionChanged@CCommandModuleInner@@UEAAJXZ @ 0x1802C7290 (-OnSelectionChanged@CCommandModuleInner@@UEAAJXZ.c)
 * Callees:
 *     ?_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ @ 0x18006BCCC (-_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ.c)
 *     ?_CheckShouldHideCommands@CCommandModuleInner@@AEAAXXZ @ 0x18006BF24 (-_CheckShouldHideCommands@CCommandModuleInner@@AEAAXXZ.c)
 *     ?_DestroyButtons@CCommandModuleInner@@AEAAJXZ @ 0x18006C204 (-_DestroyButtons@CCommandModuleInner@@AEAAJXZ.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18009B78C (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?_EndRefreshEvent@CCommandModuleInner@@AEAAXXZ @ 0x1800C48E8 (-_EndRefreshEvent@CCommandModuleInner@@AEAAXXZ.c)
 *     ?_InitRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x1800C4AEC (-_InitRefreshButtons@CCommandModuleInner@@AEAAXH@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

void __fastcall CCommandModuleInner::_DeferRefreshButtons(CCommandModuleInner *this, int a2)
{
  int v2; // edi
  CCommandModuleInner *v5; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v6; // [rsp+28h] [rbp-20h] BYREF

  v2 = *((_DWORD *)this + 62);
  CCommandModuleInner::_CheckShouldHideCommands(this);
  if ( *((_DWORD *)this + 62) )
  {
    if ( !v2 )
    {
      KillTimer(*((HWND *)this + 32), 1uLL);
      if ( *((_DWORD *)this + 89) )
      {
        *((_DWORD *)this + 89) = 0;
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
