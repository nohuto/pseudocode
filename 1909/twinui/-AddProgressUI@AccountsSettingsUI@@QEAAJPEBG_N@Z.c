/*
 * XREFs of ?AddProgressUI@AccountsSettingsUI@@QEAAJPEBG_N@Z @ 0x18037DE54
 * Callers:
 *     ?_ShowProgressUI@AccountsSettingsController@@AEAAXXZ @ 0x180380EF8 (-_ShowProgressUI@AccountsSettingsController@@AEAAXXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180122018 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1804182F0 (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 */

__int64 __fastcall AccountsSettingsUI::AddProgressUI(
        AccountsSettingsUI *this,
        const unsigned __int16 *a2,
        unsigned __int8 a3)
{
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rdi
  int v8; // ebx
  unsigned __int16 *v10[5]; // [rsp+20h] [rbp-28h] BYREF

  v6 = StrToID(L"eApplicationPaneProgress");
  Descendent = DirectUI::Element::FindDescendent(this, v6);
  if ( Descendent )
  {
    memset(v10, 0, 24);
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
           (WCHAR **)v10,
           (HINSTANCE)&_ImageBase,
           (unsigned int)a3 + 11403,
           a2);
    if ( v8 >= 0 )
      v8 = DUI_SetDescendentElementText(Descendent, L"eApplicationPaneProgressText", v10[0], 0LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v10);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v8;
}
