/*
 * XREFs of ??1CApplicationTileInformation@@EAE@XZ @ 0x69BE4742
 * Callers:
 *     ??_ECApplicationTileInformation@@EAEPAXI@Z @ 0x69BE4860 (--_ECApplicationTileInformation@@EAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x698F9A73 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CApplicationTileInformation::~CApplicationTileInformation(CApplicationTileInformation *this)
{
  int v2; // ecx

  *(_DWORD *)this = &CApplicationTileInformation::`vftable';
  *((_DWORD *)this + 1) = &CApplicationTileInformation::`vftable'{for `IApplicationTileInformationPriv'};
  *((_DWORD *)this + 2) = &CApplicationTileInformation::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationViewManifestInformation,IPersist,IPersistStream>'};
  *((_DWORD *)this + 3) = &CApplicationTileInformation::`vftable'{for `IPersist'};
  *((_DWORD *)this + 4) = &CApplicationTileInformation::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPersistStream>'};
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 88);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 14);
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore((_DWORD *)this + 13);
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore((_DWORD *)this + 11);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 32);
  v2 = *((_DWORD *)this + 7);
  if ( v2 )
  {
    *((_DWORD *)this + 7) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  *((_DWORD *)this + 6) = -1073741823;
}
