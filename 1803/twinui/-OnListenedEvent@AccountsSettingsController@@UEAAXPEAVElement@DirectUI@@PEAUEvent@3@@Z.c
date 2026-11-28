/*
 * XREFs of ?OnListenedEvent@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1802FF8C0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x1800AAEBC (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z @ 0x1802FD510 (-Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z.c)
 *     ?Destroy@AccountsSettingsUI@@QEAAJXZ @ 0x1802FD778 (-Destroy@AccountsSettingsUI@@QEAAJXZ.c)
 *     ?Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z @ 0x1802FDAA0 (-Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z @ 0x180300094 (-_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z.c)
 *     ?_ShowProgressUI@AccountsSettingsController@@AEAAXXZ @ 0x180300278 (-_ShowProgressUI@AccountsSettingsController@@AEAAXXZ.c)
 */

void __fastcall AccountsSettingsController::OnListenedEvent(
        AccountsSettingsController *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  __int64 v6; // rcx
  char v7; // dl
  bool v8; // zf
  _QWORD *v9; // rax
  AccountsSettingsUI *v10; // [rsp+40h] [rbp+18h] BYREF

  if ( !a3 )
    return;
  if ( *((_DWORD *)a3 + 5) == 1 )
  {
    v10 = (AccountsSettingsUI *)DirectUI::Element::KeyboardNavigate;
    if ( operator==((_QWORD *)a3 + 1, (__int64 (__fastcall **)(char *))&v10)
      && *((_DWORD *)a3 + 8) == 12
      && *(_QWORD *)a3 == *((_QWORD *)this + 5) )
    {
      *((_BYTE *)a3 + 16) = 1;
    }
  }
  if ( *((_DWORD *)a3 + 5) )
    return;
  v6 = *((_QWORD *)a3 + 1);
  if ( v6 == AccountsSettingsUIEvent::ShowProgress )
  {
    AccountsSettingsController::_ShowProgressUI((AccountsSettingsController *)((char *)this - 48));
LABEL_13:
    *((_BYTE *)a3 + 16) = 1;
    return;
  }
  if ( v6 == AccountsSettingsUIEvent::MaxProgressComplete )
  {
    v7 = 1;
LABEL_12:
    AccountsSettingsController::_ShowAppAccountSettings((AccountsSettingsController *)((char *)this - 48), v7);
    goto LABEL_13;
  }
  if ( v6 == AccountsSettingsUIEvent::MinProgressComplete )
  {
    if ( !*((_BYTE *)this + 104) )
      goto LABEL_13;
    v7 = *((_BYTE *)this + 105);
    goto LABEL_12;
  }
  if ( v6 == AccountsSettingsUIEvent::AppAccountSettingsRetrieved )
  {
    v8 = v6 == AccountsSettingsUIEvent::AppAccountSettingError;
    goto LABEL_26;
  }
  v8 = v6 == AccountsSettingsUIEvent::AppAccountSettingError;
  if ( v6 == AccountsSettingsUIEvent::AppAccountSettingError )
  {
LABEL_26:
    v9 = (_QWORD *)*((_QWORD *)this + 10);
    v7 = v8;
    *((_BYTE *)this + 105) = v8;
    if ( !*v9 && (**((_QWORD **)this + 11) || !**((_QWORD **)this + 12)) )
    {
      *((_BYTE *)this + 104) = 1;
      goto LABEL_13;
    }
    goto LABEL_12;
  }
  v10 = (AccountsSettingsUI *)DirectUI::TouchButton::Click;
  if ( operator==((_QWORD *)a3 + 1, (__int64 (__fastcall **)(char *))&v10)
    && a2 == *((struct DirectUI::Element **)this + 6) )
  {
    if ( (int)AccountsSettingsUI::Create(*((struct AppInfo **)this + 2), *((struct IPopupBase **)this + 1), 1, &v10) >= 0
      && (int)AccountsSettingsUI::Show(v10, 0LL) < 0 )
    {
      AccountsSettingsUI::Destroy(v10);
    }
    goto LABEL_13;
  }
}
