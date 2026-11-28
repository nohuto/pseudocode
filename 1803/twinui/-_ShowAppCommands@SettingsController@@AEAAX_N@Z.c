/*
 * XREFs of ?_ShowAppCommands@SettingsController@@AEAAX_N@Z @ 0x1802FC6C0
 * Callers:
 *     ?OnListenedEvent@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1802FBBF0 (-OnListenedEvent@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?AddHeaderInfo@SettingsUI@@QEAAXPEBG0_N@Z @ 0x1802F9D90 (-AddHeaderInfo@SettingsUI@@QEAAXPEBG0_N@Z.c)
 *     ?SetDefaultFocusableElement@AccountsSettingsUI@@QEAAXXZ @ 0x1802FA5A0 (-SetDefaultFocusableElement@AccountsSettingsUI@@QEAAXXZ.c)
 *     ?_AddAppCommandElements@SettingsController@@AEAAXXZ @ 0x1802FBF64 (-_AddAppCommandElements@SettingsController@@AEAAXXZ.c)
 *     ?_StopTimers@SettingsController@@AEAAXXZ @ 0x1802FCBF0 (-_StopTimers@SettingsController@@AEAAXXZ.c)
 *     ?_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x1802FCC34 (-_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_C.c)
 *     ?RefreshShowKeyFocusState@SettingsUI@@QEAAXXZ @ 0x1802FD934 (-RefreshShowKeyFocusState@SettingsUI@@QEAAXXZ.c)
 */

void __fastcall SettingsController::_ShowAppCommands(SettingsController *this, char a2)
{
  __int64 *v4; // rax
  __int64 v5; // rsi
  DirectUI::Element *v6; // rbx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v9; // rbx
  struct DirectUI::Element *v10; // r14
  __int64 v11; // rcx
  unsigned __int16 v12; // ax
  struct DirectUI::Element *v13; // rax
  unsigned int v14[4]; // [rsp+28h] [rbp-10h] BYREF

  if ( !*((_BYTE *)this + 233) )
  {
    v4 = (__int64 *)*((_QWORD *)this + 26);
    *((_BYTE *)this + 233) = 1;
    v5 = *v4;
    SettingsController::_StopTimers(this);
    v6 = (DirectUI::Element *)*((_QWORD *)this + 24);
    v7 = StrToID(L"eApplicationPaneData");
    Descendent = DirectUI::Element::FindDescendent(v6, v7);
    v9 = (DirectUI::Element *)*((_QWORD *)this + 24);
    v10 = Descendent;
    if ( Descendent )
    {
      v14[0] = 0;
      DirectUI::Element::StartDefer(v9, v14);
      SettingsUI::AddHeaderInfo(
        *((SettingsUI **)this + 24),
        *(const unsigned __int16 **)(*((_QWORD *)this + 8) + 104LL),
        *(const unsigned __int16 **)(*((_QWORD *)this + 8) + 128LL),
        a2);
      SettingsController::_AddAppCommandElements(this);
      if ( v14[0] )
        DirectUI::Element::EndDefer(v9, v14[0]);
      SettingsController::_TransitionApplicationPaneContent(this, v10, (unsigned int)(v5 != 0) + 1);
      v11 = *((_QWORD *)this + 24);
      if ( *(_BYTE *)(v11 + 233) )
      {
        *(_BYTE *)(v11 + 232) = 1;
        SettingsUI::RefreshShowKeyFocusState(*((SettingsUI **)this + 24));
        v11 = *((_QWORD *)this + 24);
      }
      *(_QWORD *)(v11 + 240) = *((_QWORD *)this + 16);
      AccountsSettingsUI::SetDefaultFocusableElement(*((AccountsSettingsUI **)this + 24));
    }
    else
    {
      v12 = StrToID(L"eApplicationPaneEmpty");
      v13 = DirectUI::Element::FindDescendent(v9, v12);
      if ( v13 )
        SettingsController::_TransitionApplicationPaneContent(this, v13, 0LL);
    }
  }
}
