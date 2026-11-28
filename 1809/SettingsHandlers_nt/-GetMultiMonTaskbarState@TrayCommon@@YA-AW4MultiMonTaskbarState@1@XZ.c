/*
 * XREFs of ?GetMultiMonTaskbarState@TrayCommon@@YA?AW4MultiMonTaskbarState@1@XZ @ 0x1801DE5D8
 * Callers:
 *     ?GetValue@MultimonEnabled@Taskbar@SystemSettings@@UEAA_NXZ @ 0x1801DECB0 (-GetValue@MultimonEnabled@Taskbar@SystemSettings@@UEAA_NXZ.c)
 *     ?get_IsEnabled@MultimonEnabled@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x1801E0090 (-get_IsEnabled@MultimonEnabled@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     SHRegGetUSDWORDW @ 0x1802118E8 (SHRegGetUSDWORDW.c)
 */

__int64 TrayCommon::GetMultiMonTaskbarState()
{
  unsigned int v0; // ebx
  const CHAR *v1; // rdx

  v0 = 0;
  if ( GetSystemMetrics(80) > 1 )
  {
    if ( SHWindowsPolicy(&POLID_TaskbarNoMultimon, v1) )
      return 1;
    v0 = 2;
    if ( (unsigned int)SHRegGetUSDWORDW(
                         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                         L"MMTaskbarEnabled") != 1 )
      return 1;
  }
  return v0;
}
