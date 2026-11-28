/*
 * XREFs of GetWABWindowForAppWindow @ 0x18035A288
 * Callers:
 *     ?CacheAccountsMetaData@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAUHWND__@@@Z @ 0x180359348 (-CacheAccountsMetaData@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetWABWindowForAppWindow(HWND a1)
{
  LPARAM lParam; // [rsp+20h] [rbp-18h] BYREF
  __int64 v3; // [rsp+28h] [rbp-10h]

  v3 = 0LL;
  lParam = (LPARAM)GetAncestor(a1, 2u);
  EnumWindows((WNDENUMPROC)CheckForWABWindows, (LPARAM)&lParam);
  return v3;
}
