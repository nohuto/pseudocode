/*
 * XREFs of ?Invoke@CInputTouchpadResetAction@Input@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180157110
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174DC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?ResetTouchpadDefaults@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x18015A338 (-ResetTouchpadDefaults@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchpadResetAction::Invoke(
        SystemSettings::Input::CInputTouchpadResetAction *this,
        HWND a2)
{
  SystemSettings::Input::CInputTouchPadSingleton *v3; // rcx
  __int64 v4; // rax

  LOBYTE(a2) = 1;
  (*(void (__fastcall **)(SystemSettings::Input::CInputTouchpadResetAction *, HWND))(*(_QWORD *)this + 168LL))(this, a2);
  SystemSettings::Input::CInputTouchPadSingleton::ResetTouchpadDefaults(v3);
  v4 = *(_QWORD *)this;
  *((_BYTE *)this + 248) = 1;
  (*(void (__fastcall **)(SystemSettings::Input::CInputTouchpadResetAction *, _QWORD))(v4 + 168))(this, 0LL);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"AsyncInvokeSucceeded");
  return 0LL;
}
