/*
 * XREFs of ??1CDeferredCollectionNotifier@@UEAA@XZ @ 0x1801F9FAC
 * Callers:
 *     ??_ECDeferredCollectionNotifier@@UEAAPEAXI@Z @ 0x1801FA130 (--_ECDeferredCollectionNotifier@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009628 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Unadvise@CDeferredCollectionSink@@QEAAJPEAUIItemCollection@@@Z @ 0x1801FC4AC (-Unadvise@CDeferredCollectionSink@@QEAAJPEAUIItemCollection@@@Z.c)
 */

void __fastcall CDeferredCollectionNotifier::~CDeferredCollectionNotifier(CDeferredCollectionNotifier *this)
{
  CDeferredCollectionSink *v1; // rbx
  CDeferredCollectionSink *v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = (CDeferredCollectionSink *)*((_QWORD *)this + 7);
  *(_QWORD *)this = &CDeferredCollectionNotifier::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IAgileObject>'};
  v3 = v1;
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IAgileObject>,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v3);
  if ( v1 )
  {
    CDeferredCollectionSink::Unadvise(v1, *((struct IItemCollection **)this + 6));
    *((_QWORD *)this + 7) = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 6);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v3);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 6);
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 4);
}
