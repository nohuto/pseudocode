/*
 * XREFs of ?s_LoadGlyphFont@EdgeUiHint@@CAPEAUHFONT__@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x1801FAE50
 * Callers:
 *     ?WndProc@EdgeUiHint@@AEAA_JI_K_J@Z @ 0x1801FAB3C (-WndProc@EdgeUiHint@@AEAA_JI_K_J@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180084230 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180120FA8 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 */

HFONT __fastcall EdgeUiHint::s_LoadGlyphFont(DEVICE_SCALE_FACTOR scaleFactor)
{
  unsigned __int16 v2; // r8
  HFONT v3; // rbx
  wchar_t v5; // [rsp+30h] [rbp-49h] BYREF
  wchar_t *plen; // [rsp+38h] [rbp-41h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > prompt; // [rsp+40h] [rbp-39h] BYREF
  tagLOGFONTW lf; // [rsp+60h] [rbp-19h] BYREF

  memset_0(&lf, 0, sizeof(lf));
  memset(&prompt, 0, sizeof(prompt));
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HMODULE)&CLSID_OpenControlPanel,
         0x3391u,
         v2,
         (const wchar_t **)&plen,
         &v5)
    && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              &prompt,
              plen,
              v5) >= 0 )
  {
    StringCchCopyW(lf.lfFaceName, 0x20uLL, prompt._pszStringData);
  }
  lf.lfWeight = 350;
  lf.lfHeight = -16 * scaleFactor / 100;
  v3 = CreateFontIndirectW(&lf);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&prompt);
  return v3;
}
