/*
 * XREFs of ?GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800FAA18
 * Callers:
 *     ?GetValue@ShellModeConfig@ShellMode@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800FADA0 (-GetValue@ShellModeConfig@ShellMode@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@ShellModePreference@ShellMode@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800FAE80 (-GetValue@ShellModePreference@ShellMode@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@ShellModeToggle@ShellMode@SystemSettings@@UEAAJ_N@Z @ 0x1800FB420 (-SetValue@ShellModeToggle@ShellMode@SystemSettings@@UEAAJ_N@Z.c)
 *     ?EnsureSettingsCache@CInputTouchPadSingleton@Input@SystemSettings@@AEAAJXZ @ 0x180194AEC (-EnsureSettingsCache@CInputTouchPadSingleton@Input@SystemSettings@@AEAAJXZ.c)
 *     ?SetValue@WinXCommandPrompt@Taskbar@SystemSettings@@UEAAJ_N@Z @ 0x1801B3D30 (-SetValue@WinXCommandPrompt@Taskbar@SystemSettings@@UEAAJ_N@Z.c)
 *     ?NotifySettingChanged@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z @ 0x1801B5F60 (-NotifySettingChanged@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@.c)
 *     ?GetValueHelper@DropDownBooleanSettingHelper@VirtualDesktops@SystemSettings@@IEAAJW4SETTING_IDENTIFIER@@HPEA_N@Z @ 0x1801B6B9C (-GetValueHelper@DropDownBooleanSettingHelper@VirtualDesktops@SystemSettings@@IEAAJW4SETTING_IDEN.c)
 *     ?NotifySettingChanged@DropDownBooleanSettingHelper@VirtualDesktops@SystemSettings@@IEAAJW4SETTING_IDENTIFIER@@@Z @ 0x1801B6CCC (-NotifySettingChanged@DropDownBooleanSettingHelper@VirtualDesktops@SystemSettings@@IEAAJW4SETTIN.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::GetImmersiveShellComponentInterface(
        SystemSettings::DataModel *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT v7; // ebx
  LPVOID ppv; // [rsp+60h] [rbp+18h] BYREF

  *(_QWORD *)&a3->Data1 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v7 = CoCreateInstance(&CLSID_ImmersiveShell, 0LL, 0x404u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv);
  if ( v7 >= 0 )
    v7 = (*(__int64 (__fastcall **)(LPVOID, SystemSettings::DataModel *, const struct _GUID *, const struct _GUID *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           this,
           a2,
           a3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v7;
}
