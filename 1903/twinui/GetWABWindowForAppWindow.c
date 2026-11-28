/*
 * XREFs of GetWABWindowForAppWindow @ 0x180385940
 * Callers:
 *     ?CacheAccountsMetaData@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAUHWND__@@@Z @ 0x1803849F8 (-CacheAccountsMetaData@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

HWND__ *__fastcall GetWABWindowForAppWindow(HWND hwndApp)
{
  WAB_WINDOW_ENUM_DATA enumData; // [rsp+20h] [rbp-18h] BYREF

  enumData.hwndWAB = 0LL;
  enumData.hwndToCheck = GetAncestor(hwndApp, 2u);
  EnumWindows((WNDENUMPROC)CheckForWABWindows, (LPARAM)&enumData);
  return enumData.hwndWAB;
}
