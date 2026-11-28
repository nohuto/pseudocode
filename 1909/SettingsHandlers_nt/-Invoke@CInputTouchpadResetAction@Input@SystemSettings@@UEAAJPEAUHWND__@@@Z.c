/*
 * XREFs of ?Invoke@CInputTouchpadResetAction@Input@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180192350
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?ResetTouchpadDefaults@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x180195C08 (-ResetTouchpadDefaults@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchpadResetAction::Invoke(
        SystemSettings::Input::CInputTouchpadResetAction *this,
        HWND a2)
{
  SystemSettings::Input::CInputTouchPadSingleton *v3; // rcx
  __int64 v4; // rax
  unsigned int v5; // r8d

  LOBYTE(a2) = 1;
  (*(void (__fastcall **)(SystemSettings::Input::CInputTouchpadResetAction *, HWND))(*(_QWORD *)this + 168LL))(this, a2);
  SystemSettings::Input::CInputTouchPadSingleton::ResetTouchpadDefaults(v3);
  v4 = *(_QWORD *)this;
  *((_BYTE *)this + 248) = 1;
  (*(void (__fastcall **)(SystemSettings::Input::CInputTouchpadResetAction *, _QWORD))(v4 + 168))(this, 0LL);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802EEE28, v5);
  return 0LL;
}
