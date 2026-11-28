/*
 * XREFs of ??1CAssocHandler@@EAE@XZ @ 0x69AB71AC
 * Callers:
 *     ??_ECAssocHandler@@EAEPAXI@Z @ 0x69AB7590 (--_ECAssocHandler@@EAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CAssocHandler::~CAssocHandler(CAssocHandler *this)
{
  void *v2; // [esp-4h] [ebp-18h]

  v2 = (void *)*((_DWORD *)this + 22);
  *(_DWORD *)this = &CAssocHandler::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CAssocHandler::`vftable'{for `IAssocHandler'};
  *((_DWORD *)this + 3) = &CAssocHandler::`vftable'{for `IAssocHandlerWithCompanyName'};
  *((_DWORD *)this + 4) = &CAssocHandler::`vftable'{for `IAssocHandlerPromptCount'};
  *((_DWORD *)this + 5) = &CAssocHandler::`vftable'{for `IAssocHandlerMakeDefault'};
  *((_DWORD *)this + 6) = &CAssocHandler::`vftable'{for `IObjectWithProgID'};
  *((_DWORD *)this + 7) = &CAssocHandler::`vftable'{for `IObjectWithAppUserModelID'};
  *((_DWORD *)this + 8) = &CAssocHandler::`vftable'{for `IAssocHandlerInfo'};
  CoTaskMemFree(v2);
  CoTaskMemFree(*((LPVOID *)this + 23));
  CoTaskMemFree(*((LPVOID *)this + 24));
  CoTaskMemFree(*((LPVOID *)this + 25));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 108);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 72);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 60);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 48);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)this + 10);
  *(_DWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 1);
}
