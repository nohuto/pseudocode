/*
 * XREFs of ?_LoadTempWallpaperSettings@CBackPropSheetPage@@AEAAJPEBG@Z @ 0x1804C0DB0
 * Callers:
 *     ?_Initialize@CBackPropSheetPage@@AEAAJXZ @ 0x1804C09C8 (-_Initialize@CBackPropSheetPage@@AEAAJXZ.c)
 * Callees:
 *     Str_SetPtrW @ 0x1800AF980 (Str_SetPtrW.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800B3B90 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBackPropSheetPage::_LoadTempWallpaperSettings(LPWSTR *this, const unsigned __int16 *a2)
{
  DWORD pcbData[4]; // [rsp+30h] [rbp-448h] BYREF
  WCHAR psz[264]; // [rsp+40h] [rbp-438h] BYREF
  WCHAR psz1[264]; // [rsp+250h] [rbp-228h] BYREF

  if ( (*(int (__fastcall **)(struct IActiveDesktop *, WCHAR *, __int64, __int64))(*(_QWORD *)g_pActiveDesk + 32LL))(
         g_pActiveDesk,
         psz,
         260LL,
         2LL) >= 0
    && psz[0]
    && !*((_DWORD *)this + 1380)
    && SHRegGetStringEx(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"OriginalWallpaper", 2u, psz1, 0x104u) >= 0
    && !StrCmpIW(psz1, a2) )
  {
    g_pfn_Str_SetPtrW(this + 685, psz);
    g_pfn_Str_SetPtrW(this + 686, psz);
  }
  g_pfn_Str_SetPtrW(this + 687, a2);
  pcbData[0] = 8;
  SHGetValueW(
    HKEY_CURRENT_USER,
    L"Control Panel\\Desktop",
    L"ConvertedWallpaper Last WriteTime",
    0LL,
    this + 689,
    pcbData);
  return 0LL;
}
