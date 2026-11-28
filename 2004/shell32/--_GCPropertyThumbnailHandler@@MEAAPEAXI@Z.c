/*
 * XREFs of ??_GCPropertyThumbnailHandler@@MEAAPEAXI@Z @ 0x180025CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A56E0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
CPropertyThumbnailHandler *__fastcall CPropertyThumbnailHandler::`scalar deleting destructor'(
        CPropertyThumbnailHandler *this,
        char a2)
{
  *(_QWORD *)this = &CPropertyThumbnailHandler::`vftable';
  *((_QWORD *)this + 1) = &CPropertyThumbnailHandler::`vftable'{for `IThumbnailProvider'};
  *((_QWORD *)this + 2) = &CPropertyThumbnailHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInitializeWithItem,IPersist,IPersistFile,IPersistPropertyBag,IExtractIconW>'};
  *((_QWORD *)this + 3) = &CPropertyThumbnailHandler::`vftable'{for `IPersist'};
  *((_QWORD *)this + 4) = &CPropertyThumbnailHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPersistFile,IPersistPropertyBag,IExtractIconW>'};
  *((_QWORD *)this + 5) = &CPropertyThumbnailHandler::`vftable'{for `IPersistPropertyBag'};
  *((_QWORD *)this + 6) = &CPropertyThumbnailHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExtractIconW>'};
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 80);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 8);
  *((_DWORD *)this + 15) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x80);
  return this;
}
