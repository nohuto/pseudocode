/*
 * XREFs of ?_LoadBackgroundColor@CSplashScreenConfiguration@SplashScreen@@AEAAXXZ @ 0x1804239F4
 * Callers:
 *     ?GetBackgroundColor@CSplashScreenConfiguration@SplashScreen@@UEAAKXZ @ 0x1804232E0 (-GetBackgroundColor@CSplashScreenConfiguration@SplashScreen@@UEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     IsGetSysColorPresent @ 0x1800A5E88 (IsGetSysColorPresent.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18012DC70 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?IsHighContrast@@YAHXZ @ 0x18017C748 (-IsHighContrast@@YAHXZ.c)
 *     s_ParseColorFormat @ 0x18041E924 (s_ParseColorFormat.c)
 */

void __fastcall SplashScreen::CSplashScreenConfiguration::_LoadBackgroundColor(
        SplashScreen::CSplashScreenConfiguration *this)
{
  HKEY v2; // rcx
  __int64 v3; // rsi
  int v4; // eax
  WCHAR String1[32]; // [rsp+30h] [rbp-58h] BYREF

  if ( IsGetSysColorPresent() && (unsigned int)IsHighContrast() )
  {
    *((_BYTE *)this + 8) = 1;
    *((_DWORD *)this + 20) = GetSysColor(5) | 0xFF000000;
  }
  else
  {
    v2 = (HKEY)*((_QWORD *)this + 11);
    if ( v2 && SHRegGetStringEx(v2, 0LL, (const WCHAR *)L"BackgroundColor", 2u, (unsigned __int16 *)String1, 0x1Eu) >= 0 )
    {
      v3 = -1LL;
      if ( CompareStringOrdinal(String1, -1, L"Transparent", -1, 1) == 2 )
        *((_BYTE *)this + 8) = (*(__int64 (__fastcall **)(SplashScreen::CSplashScreenConfiguration *))(*(_QWORD *)this + 32LL))(this);
      if ( !*((_BYTE *)this + 8) )
      {
        do
          ++v3;
        while ( String1[v3] );
        v4 = s_ParseColorFormat(String1, (int)v3 + 1, (unsigned int *)this + 20);
        *((_DWORD *)this + 20) |= 0xFF000000;
        *((_BYTE *)this + 8) = v4 >= 0;
      }
    }
  }
  *((_BYTE *)this + 9) = 1;
}
