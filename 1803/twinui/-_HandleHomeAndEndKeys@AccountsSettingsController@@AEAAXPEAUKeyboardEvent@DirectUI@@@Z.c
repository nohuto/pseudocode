/*
 * XREFs of ?_HandleHomeAndEndKeys@AccountsSettingsController@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1802FFDA8
 * Callers:
 *     ?OnListenedInput@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1802FFA20 (-OnListenedInput@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?RefreshShowKeyFocusState@SettingsUI@@QEAAXXZ @ 0x1802FD934 (-RefreshShowKeyFocusState@SettingsUI@@QEAAXXZ.c)
 */

void __fastcall AccountsSettingsController::_HandleHomeAndEndKeys(
        AccountsSettingsController *this,
        struct DirectUI::KeyboardEvent *a2)
{
  __int64 v4; // rcx

  if ( *((_WORD *)a2 + 16) == 36 )
  {
    if ( !*((_QWORD *)this + 11) )
      return;
    *(_BYTE *)(*((_QWORD *)this + 14) + 232LL) = 1;
    SettingsUI::RefreshShowKeyFocusState(*((SettingsUI **)this + 14));
    v4 = *((_QWORD *)this + 11);
    goto LABEL_7;
  }
  if ( *((_WORD *)a2 + 16) == 35 && *((_QWORD *)this + 10) )
  {
    *(_BYTE *)(*((_QWORD *)this + 14) + 232LL) = 1;
    SettingsUI::RefreshShowKeyFocusState(*((SettingsUI **)this + 14));
    v4 = *((_QWORD *)this + 10);
LABEL_7:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 168LL))(v4);
    *((_BYTE *)a2 + 8) = 1;
  }
}
