/*
 * XREFs of ?UpdateStyle@@YAJPEAPEAUHINSTANCE__@@@Z @ 0x18009DF70
 * Callers:
 *     ?DUI_ShellStyleSheet_InitProcess@@YAJXZ @ 0x18009DD78 (-DUI_ShellStyleSheet_InitProcess@@YAJXZ.c)
 *     ?DUI_ReloadTheme@@YAJPEAVElement@DirectUI@@PEAUHWND__@@@Z @ 0x18009DE38 (-DUI_ReloadTheme@@YAJPEAVElement@DirectUI@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?DUI_LoadUIFileFromResources@@YAJPEAUHINSTANCE__@@IPEAPEAG@Z @ 0x180090700 (-DUI_LoadUIFileFromResources@@YAJPEAUHINSTANCE__@@IPEAPEAG@Z.c)
 *     SHLocalStrDupW @ 0x18009AD74 (SHLocalStrDupW.c)
 *     ?GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z @ 0x18009E0A8 (-GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z.c)
 */

__int64 __fastcall UpdateStyle(HINSTANCE *a1)
{
  HINSTANCE ShellStyleHInstance; // rsi
  int v3; // ebx
  unsigned __int16 *v5; // rcx
  LPCWSTR pszStr2; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int16 *v7; // [rsp+48h] [rbp+10h] BYREF
  const WCHAR *v8; // [rsp+50h] [rbp+18h] BYREF

  if ( a1 )
    *a1 = 0LL;
  ShellStyleHInstance = GetShellStyleHInstance((LPWSTR *)&pszStr2);
  if ( ShellStyleHInstance )
  {
    v3 = 0;
    EnterCriticalSection(&g_csStyle);
    if ( !g_pszCurrentThemePath || StrCmpICW(g_pszCurrentThemePath, pszStr2) )
    {
      v3 = DUI_LoadUIFileFromResources(ShellStyleHInstance, 1u, &v7);
      if ( v3 >= 0 )
      {
        v3 = SHLocalStrDupW(pszStr2, (PWSTR *)&v8);
        if ( v3 < 0 )
        {
          v5 = v7;
        }
        else
        {
          LocalFree((HLOCAL)g_pszCurrentThemePath);
          g_pszCurrentThemePath = v8;
          LocalFree(g_pszStyles);
          v5 = 0LL;
          g_pszStyles = v7;
        }
        LocalFree(v5);
      }
    }
    LeaveCriticalSection(&g_csStyle);
    CoTaskMemFree((LPVOID)pszStr2);
    if ( v3 >= 0 && a1 )
      *a1 = ShellStyleHInstance;
    else
      FreeLibrary(ShellStyleHInstance);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
