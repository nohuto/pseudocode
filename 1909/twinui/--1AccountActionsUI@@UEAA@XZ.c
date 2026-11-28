/*
 * XREFs of ??1AccountActionsUI@@UEAA@XZ @ 0x18038153C
 * Callers:
 *     ??_EAccountActionsUI@@UEAAPEAXI@Z @ 0x1803816A0 (--_EAccountActionsUI@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18037956C (-InternalRelease@-$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x180418A40 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

void __fastcall AccountActionsUI::~AccountActionsUI(AccountActionsUI *this)
{
  *(_QWORD *)this = &AccountActionsUI::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &AccountActionsUI::`vftable'{for `CSafeElementListenerCB'};
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 35);
  Microsoft::WRL::ComPtr<AppInfo>::InternalRelease((volatile signed __int32 **)this + 34);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 248);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 224);
  if ( *((int *)this + 52) >= 0 )
  {
    CDUIResourceManager::UninitThread((CDUIResourceManager *)&g_AccountActionsDUIResourceManager);
    *((_DWORD *)this + 52) = -2147024875;
  }
  DirectUI::Element::~Element(this);
}
