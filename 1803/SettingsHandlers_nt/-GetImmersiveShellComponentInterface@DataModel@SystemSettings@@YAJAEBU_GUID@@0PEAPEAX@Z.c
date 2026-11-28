/*
 * XREFs of ?GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x180007988
 * Callers:
 *     ?GetValue@ShellModeToggle@ShellMode@SystemSettings@@UEAA_NXZ @ 0x1800071B0 (-GetValue@ShellModeToggle@ShellMode@SystemSettings@@UEAA_NXZ.c)
 *     ??0ShellModeToggle@ShellMode@SystemSettings@@QEAA@XZ @ 0x18001812C (--0ShellModeToggle@ShellMode@SystemSettings@@QEAA@XZ.c)
 *     ?GetValue@ShellModeConfig@ShellMode@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800D2EA0 (-GetValue@ShellModeConfig@ShellMode@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@ShellModePreference@ShellMode@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800D2F80 (-GetValue@ShellModePreference@ShellMode@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@ShellModeToggle@ShellMode@SystemSettings@@UEAAJ_N@Z @ 0x1800D34E0 (-SetValue@ShellModeToggle@ShellMode@SystemSettings@@UEAAJ_N@Z.c)
 *     ?EnsureSettingsCache@CInputTouchPadSingleton@Input@SystemSettings@@AEAAJXZ @ 0x1801C1548 (-EnsureSettingsCache@CInputTouchPadSingleton@Input@SystemSettings@@AEAAJXZ.c)
 *     ?SetValue@WinXCommandPrompt@Taskbar@SystemSettings@@UEAAJ_N@Z @ 0x1801DF680 (-SetValue@WinXCommandPrompt@Taskbar@SystemSettings@@UEAAJ_N@Z.c)
 *     ?NotifySettingChanged@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z @ 0x1801E1734 (-NotifySettingChanged@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@.c)
 *     ?GetValueHelper@DropDownBooleanSettingHelper@VirtualDesktops@SystemSettings@@IEAAJW4SETTING_IDENTIFIER@@HPEA_N@Z @ 0x1801E2338 (-GetValueHelper@DropDownBooleanSettingHelper@VirtualDesktops@SystemSettings@@IEAAJW4SETTING_IDEN.c)
 *     ?NotifySettingChanged@DropDownBooleanSettingHelper@VirtualDesktops@SystemSettings@@IEAAJW4SETTING_IDENTIFIER@@@Z @ 0x1801E2458 (-NotifySettingChanged@DropDownBooleanSettingHelper@VirtualDesktops@SystemSettings@@IEAAJW4SETTIN.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::GetImmersiveShellComponentInterface(
        SystemSettings::DataModel *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT v7; // ebx
  LPVOID v8; // rcx
  LPVOID v10; // [rsp+60h] [rbp+18h] BYREF

  *(_QWORD *)&a3->Data1 = 0LL;
  v10 = 0LL;
  v7 = CoCreateInstance(&CLSID_ImmersiveShell, 0LL, 0x404u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &v10);
  if ( v7 >= 0 )
    v7 = (*(__int64 (__fastcall **)(LPVOID, SystemSettings::DataModel *, const struct _GUID *, const struct _GUID *))(*(_QWORD *)v10 + 24LL))(
           v10,
           this,
           a2,
           a3);
  v8 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v7;
}
