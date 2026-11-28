/*
 * XREFs of ?_HandleHomeAndEndKeys@SettingsController@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x18035CE78
 * Callers:
 *     ?OnListenedInput@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x18035C9F0 (-OnListenedInput@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?RefreshShowKeyFocusState@SettingsUI@@QEAAXXZ @ 0x18035AD60 (-RefreshShowKeyFocusState@SettingsUI@@QEAAXXZ.c)
 */

void __fastcall SettingsController::_HandleHomeAndEndKeys(SettingsController *this, struct DirectUI::KeyboardEvent *a2)
{
  __int64 *v4; // rcx
  __int64 v5; // rax
  __int64 *v6; // rbx

  if ( *((_WORD *)a2 + 16) == 36 )
  {
    if ( !*((_QWORD *)this + 16) )
      return;
    *(_BYTE *)(*((_QWORD *)this + 24) + 240LL) = 1;
    SettingsUI::RefreshShowKeyFocusState(*((SettingsUI **)this + 24));
    v4 = (__int64 *)*((_QWORD *)this + 16);
    v5 = *v4;
    goto LABEL_8;
  }
  if ( *((_WORD *)a2 + 16) == 35 )
  {
    v6 = (__int64 *)*((_QWORD *)this + 15);
    if ( v6 || (v6 = (__int64 *)*((_QWORD *)this + 16)) != 0LL )
    {
      *(_BYTE *)(*((_QWORD *)this + 24) + 240LL) = 1;
      SettingsUI::RefreshShowKeyFocusState(*((SettingsUI **)this + 24));
      v5 = *v6;
      v4 = v6;
LABEL_8:
      (*(void (__fastcall **)(__int64 *))(v5 + 168))(v4);
      *((_BYTE *)a2 + 8) = 1;
    }
  }
}
