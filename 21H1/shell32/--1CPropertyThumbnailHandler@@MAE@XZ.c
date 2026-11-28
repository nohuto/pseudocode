/*
 * XREFs of ??1CPropertyThumbnailHandler@@MAE@XZ @ 0x698EBF94
 * Callers:
 *     ??_GCPropertyThumbnailHandler@@MAEPAXI@Z @ 0x698EBF70 (--_GCPropertyThumbnailHandler@@MAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CPropertyThumbnailHandler::~CPropertyThumbnailHandler(CPropertyThumbnailHandler *this)
{
  *(_DWORD *)this = &CPropertyThumbnailHandler::`vftable';
  *((_DWORD *)this + 1) = &CPropertyThumbnailHandler::`vftable'{for `IThumbnailProvider'};
  *((_DWORD *)this + 2) = &CPropertyThumbnailHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInitializeWithItem,IPersist,IPersistFile,IPersistPropertyBag,IExtractIconW>'};
  *((_DWORD *)this + 3) = &CPropertyThumbnailHandler::`vftable'{for `IPersist'};
  *((_DWORD *)this + 4) = &CPropertyThumbnailHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPersistFile,IPersistPropertyBag,IExtractIconW>'};
  *((_DWORD *)this + 5) = &CPropertyThumbnailHandler::`vftable'{for `IPersistPropertyBag'};
  *((_DWORD *)this + 6) = &CPropertyThumbnailHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExtractIconW>'};
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 48);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 9);
  *((_DWORD *)this + 8) = -1073741823;
}
