/*
 * XREFs of ?s_RefreshDisplayMonitorEnumProc@CMultimonWallpaperState@@SAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z @ 0x1804BA610
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@PEAUHMONITOR__@@UtagRECT@@PEBGI@Z @ 0x18009EF98 (-_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@P.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall CMultimonWallpaperState::s_RefreshDisplayMonitorEnumProc(HMONITOR a1, HDC a2, LPRECT a3, __int64 a4)
{
  unsigned int v7; // ecx
  int v8; // edx
  int v9; // r8d
  unsigned int v10; // eax
  unsigned int v11; // ebx
  unsigned int v13; // [rsp+20h] [rbp-258h]
  struct tagRECT v14; // [rsp+30h] [rbp-248h] BYREF
  unsigned __int16 v15[264]; // [rsp+40h] [rbp-238h] BYREF

  v7 = *(_DWORD *)(a4 + 56);
  ++*(_DWORD *)(a4 + 52);
  v8 = a3->bottom - a3->top;
  v9 = a3->right - a3->left;
  v10 = v9;
  if ( v9 <= v8 )
    v10 = v8;
  if ( v7 <= v10 )
  {
    v7 = v8;
    if ( v9 > v8 )
      v7 = v9;
  }
  *(_DWORD *)(a4 + 56) = v7;
  v11 = 0;
  if ( (int)StringCchPrintfW(v15, 260LL, L"legacy_monitor_%3.3d") >= 0 )
  {
    v13 = *(_DWORD *)(a4 + 52);
    v14 = *a3;
    return (int)CMultimonWallpaperState::_RefreshDisplayConfigForMonitor(
                  (struct CMultimonWallpaperState::REFRESH_DISPLAY_CONFIG_DATA *)a4,
                  a1,
                  &v14,
                  (char *)v15,
                  v13) >= 0;
  }
  return v11;
}
