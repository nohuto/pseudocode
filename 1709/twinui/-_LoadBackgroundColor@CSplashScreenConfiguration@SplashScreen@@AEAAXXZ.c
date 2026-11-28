/*
 * XREFs of ?_LoadBackgroundColor@CSplashScreenConfiguration@SplashScreen@@AEAAXXZ @ 0x18049C040
 * Callers:
 *     ?GetBackgroundColor@CSplashScreenConfiguration@SplashScreen@@UEAAKXZ @ 0x18049B930 (-GetBackgroundColor@CSplashScreenConfiguration@SplashScreen@@UEAAKXZ.c)
 * Callees:
 *     ?IsHighContrast@@YAHXZ @ 0x1800E6CB4 (-IsHighContrast@@YAHXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     IsGetSysColorPresent @ 0x1800F5F80 (IsGetSysColorPresent.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18019A100 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     s_ParseColorFormat @ 0x180497570 (s_ParseColorFormat.c)
 */

void __fastcall SplashScreen::CSplashScreenConfiguration::_LoadBackgroundColor(
        SplashScreen::CSplashScreenConfiguration *this)
{
  HKEY__ *obj; // rcx
  __int64 v3; // rsi
  int v4; // eax
  wchar_t color[32]; // [rsp+30h] [rbp-58h] BYREF

  if ( IsGetSysColorPresent() && (unsigned int)IsHighContrast() )
  {
    this->_backgroundColorSet = 1;
    this->_backgroundColor = GetSysColor(5) | 0xFF000000;
  }
  else
  {
    obj = this->_hkeySplashScreen._obj;
    if ( obj && SHRegGetStringEx(obj, 0LL, L"BackgroundColor", 2u, color, 0x1Eu) >= 0 )
    {
      v3 = -1LL;
      if ( CompareStringOrdinal(color, -1, L"Transparent", -1, 1) == 2 )
        this->_backgroundColorSet = this->LoadTransparentColor(this);
      if ( !this->_backgroundColorSet )
      {
        do
          ++v3;
        while ( color[v3] );
        v4 = s_ParseColorFormat(color, (int)v3 + 1, &this->_backgroundColor);
        this->_backgroundColor |= 0xFF000000;
        this->_backgroundColorSet = v4 >= 0;
      }
    }
  }
  this->_backgroundColorLoaded = 1;
}
