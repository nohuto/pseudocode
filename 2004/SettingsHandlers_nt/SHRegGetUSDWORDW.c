/*
 * XREFs of SHRegGetUSDWORDW @ 0x1801D0DEC
 * Callers:
 *     ?GetValue@ShellModeTaskbarAppsVisibility@ShellMode@SystemSettings@@UEAA_NXZ @ 0x180094CB0 (-GetValue@ShellModeTaskbarAppsVisibility@ShellMode@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@ShellModeTaskbarTabletModeAutohide@ShellMode@SystemSettings@@UEAA_NXZ @ 0x180094E70 (-GetValue@ShellModeTaskbarTabletModeAutohide@ShellMode@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@ShellModeSearchBoxVisibilityTouchImprovement@ShellMode@SystemSettings@@UEAA_NXZ @ 0x180095030 (-GetValue@ShellModeSearchBoxVisibilityTouchImprovement@ShellMode@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@ShellModeAppIconTouchImprovement@ShellMode@SystemSettings@@UEAA_NXZ @ 0x1800951F0 (-GetValue@ShellModeAppIconTouchImprovement@ShellMode@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@ShellModeFileExplorerTouchImprovement@ShellMode@SystemSettings@@UEAA_NXZ @ 0x180095390 (-GetValue@ShellModeFileExplorerTouchImprovement@ShellMode@SystemSettings@@UEAA_NXZ.c)
 *     ?get_IsEnabled@MultimonEnabled@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x18017FEB0 (-get_IsEnabled@MultimonEnabled@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetValue@MultimonEnabled@Taskbar@SystemSettings@@UEAA_NXZ @ 0x18017FF40 (-GetValue@MultimonEnabled@Taskbar@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@MultiTaskingSnapAssist@MultiTasking@SystemSettings@@UEAA_NXZ @ 0x1801851F0 (-GetValue@MultiTaskingSnapAssist@MultiTasking@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@MultiTaskingSnapFill@MultiTasking@SystemSettings@@UEAA_NXZ @ 0x180185480 (-GetValue@MultiTaskingSnapFill@MultiTasking@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@MultiTaskingJointResize@MultiTasking@SystemSettings@@UEAA_NXZ @ 0x180185710 (-GetValue@MultiTaskingJointResize@MultiTasking@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@AltTabFilter@MultiTasking@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180185A70 (-GetValue@AltTabFilter@MultiTasking@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@AltTabFilter@MultiTasking@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180185CE0 (-SetValue@AltTabFilter@MultiTasking@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHRegGetUSDWORDW(LPCWSTR lpSubKey, LPCWSTR lpValue, unsigned int a3)
{
  LSTATUS ValueW; // eax
  signed int v7; // ecx
  LSTATUS v8; // eax
  signed int v9; // ecx
  __int64 result; // rax
  DWORD pcbData[6]; // [rsp+40h] [rbp-18h] BYREF
  unsigned int pvData; // [rsp+78h] [rbp+20h] BYREF

  pvData = 0;
  pcbData[0] = 4;
  ValueW = RegGetValueW(HKEY_CURRENT_USER, lpSubKey, lpValue, 0x10u, 0LL, &pvData, pcbData);
  v7 = (unsigned __int16)ValueW | 0x80070000;
  if ( ValueW <= 0 )
    v7 = ValueW;
  if ( v7 >= 0 )
    return pvData;
  pcbData[0] = 4;
  v8 = RegGetValueW(HKEY_LOCAL_MACHINE, lpSubKey, lpValue, 0x10u, 0LL, &pvData, pcbData);
  v9 = (unsigned __int16)v8 | 0x80070000;
  if ( v8 <= 0 )
    v9 = v8;
  result = pvData;
  if ( v9 < 0 )
    return a3;
  return result;
}
