/*
 * XREFs of ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z @ 0x180300094
 * Callers:
 *     ?OnListenedEvent@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1802FF8C0 (-OnListenedEvent@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?SetDefaultFocusableElement@AccountsSettingsUI@@QEAAXXZ @ 0x1802FA5A0 (-SetDefaultFocusableElement@AccountsSettingsUI@@QEAAXXZ.c)
 *     ?AddErrorHeaderInfo@AccountsSettingsUI@@QEAAXK@Z @ 0x1802FD310 (-AddErrorHeaderInfo@AccountsSettingsUI@@QEAAXK@Z.c)
 *     ?RefreshShowKeyFocusState@SettingsUI@@QEAAXXZ @ 0x1802FD934 (-RefreshShowKeyFocusState@SettingsUI@@QEAAXXZ.c)
 *     ?_AddAccountCommandElements@AccountsSettingsController@@AEAAXXZ @ 0x1802FFA48 (-_AddAccountCommandElements@AccountsSettingsController@@AEAAXXZ.c)
 *     ?_AddAppAccountProviderElements@AccountsSettingsController@@AEAAXXZ @ 0x1802FFAF8 (-_AddAppAccountProviderElements@AccountsSettingsController@@AEAAXXZ.c)
 *     ?_AddAppCredentialElements@AccountsSettingsController@@AEAAXXZ @ 0x1802FFBF8 (-_AddAppCredentialElements@AccountsSettingsController@@AEAAXXZ.c)
 *     ?_AddProviderAddAccountLink@AccountsSettingsController@@AEAAXXZ @ 0x1802FFCF8 (-_AddProviderAddAccountLink@AccountsSettingsController@@AEAAXXZ.c)
 *     ?_StopTimers@AccountsSettingsController@@AEAAXXZ @ 0x18030058C (-_StopTimers@AccountsSettingsController@@AEAAXXZ.c)
 *     ?_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x1803005D0 (-_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRAN.c)
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z @ 0x1803AC548 (-DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z.c)
 */

void __fastcall AccountsSettingsController::_ShowAppAccountSettings(AccountsSettingsController *this, char a2)
{
  __int64 *v4; // rax
  __int64 v5; // rbp
  DirectUI::Element *v6; // rbx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v9; // rbx
  struct DirectUI::Element *v10; // r14
  unsigned int v11; // edx
  const unsigned __int16 *v12; // rbx
  DirectUI::Element *v13; // rsi
  unsigned __int16 v14; // ax
  struct DirectUI::Element *v15; // rax
  DirectUI::Element *v16; // rsi
  __int64 v17; // rax
  unsigned __int16 v18; // ax
  struct DirectUI::Element *v19; // rax
  DirectUI::Element *v20; // [rsp+20h] [rbp-28h]
  unsigned int v21[8]; // [rsp+28h] [rbp-20h] BYREF

  if ( *((_BYTE *)this + 154) )
    return;
  v4 = (__int64 *)*((_QWORD *)this + 16);
  *((_BYTE *)this + 154) = 1;
  v5 = *v4;
  AccountsSettingsController::_StopTimers(this);
  v6 = (DirectUI::Element *)*((_QWORD *)this + 14);
  v7 = StrToID(L"eApplicationPaneData");
  Descendent = DirectUI::Element::FindDescendent(v6, v7);
  v9 = (DirectUI::Element *)*((_QWORD *)this + 14);
  v10 = Descendent;
  if ( Descendent )
  {
    v20 = (DirectUI::Element *)*((_QWORD *)this + 14);
    v21[0] = 0;
    DirectUI::Element::StartDefer(v9, v21);
    if ( a2 )
    {
      v11 = (*((_BYTE *)this + 232) != 0) + 11405;
    }
    else
    {
      if ( *((_DWORD *)this + 42) || *((_DWORD *)this + 46) )
      {
        v12 = (const unsigned __int16 *)*((_QWORD *)this + 26);
        v13 = (DirectUI::Element *)*((_QWORD *)this + 14);
        if ( v12 )
        {
          if ( *v12 )
          {
            v14 = StrToID(L"eDescriptionText");
            v15 = DirectUI::Element::FindDescendent(v13, v14);
            v16 = v15;
            if ( v15 )
            {
              if ( (int)DUI_SetElementTextAndAccName(v15, v12, 0LL) >= 0 )
                DirectUI::Element::SetLayoutPos(v16, 1);
            }
          }
        }
        AccountsSettingsController::_AddAppAccountProviderElements(this);
        AccountsSettingsController::_AddAppCredentialElements(this);
        AccountsSettingsController::_AddProviderAddAccountLink(this);
        AccountsSettingsController::_AddAccountCommandElements(this);
        goto LABEL_15;
      }
      v11 = 11419;
    }
    AccountsSettingsUI::AddErrorHeaderInfo(*((AccountsSettingsUI **)this + 14), v11);
LABEL_15:
    if ( v21[0] )
      DirectUI::Element::EndDefer(v20, v21[0]);
    AccountsSettingsController::_TransitionApplicationPaneContent(this, v10, (unsigned int)(v5 != 0) + 1);
    *(_QWORD *)(*((_QWORD *)this + 14) + 240LL) = *((_QWORD *)this + 11);
    v17 = *((_QWORD *)this + 14);
    if ( *(_BYTE *)(v17 + 233) )
    {
      *(_BYTE *)(v17 + 232) = 1;
      SettingsUI::RefreshShowKeyFocusState(*((SettingsUI **)this + 14));
      AccountsSettingsUI::SetDefaultFocusableElement(*((AccountsSettingsUI **)this + 14));
    }
    return;
  }
  v18 = StrToID(L"eApplicationPaneEmpty");
  v19 = DirectUI::Element::FindDescendent(v9, v18);
  if ( v19 )
    AccountsSettingsController::_TransitionApplicationPaneContent(this, v19, 0LL);
}
