/*
 * XREFs of ??1CDeferredCollectionNotifier@@UEAA@XZ @ 0x18026E1B8
 * Callers:
 *     ??_ECDeferredCollectionNotifier@@UEAAPEAXI@Z @ 0x18026E350 (--_ECDeferredCollectionNotifier@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180021644 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?Unadvise@CDeferredCollectionSink@@QEAAJPEAUIItemCollection@@@Z @ 0x180270CDC (-Unadvise@CDeferredCollectionSink@@QEAAJPEAUIItemCollection@@@Z.c)
 */

void __fastcall CDeferredCollectionNotifier::~CDeferredCollectionNotifier(CDeferredCollectionNotifier *this)
{
  CDeferredCollectionSink *v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rcx
  CDeferredCollectionSink *v5; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = &CDeferredCollectionNotifier::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IAgileObject>'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IAgileObject>,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v5 = (CDeferredCollectionSink *)*((_QWORD *)this + 7);
  v2 = v5;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v5);
  if ( v2 )
  {
    CDeferredCollectionSink::Unadvise(v2, *((struct IItemCollection **)this + 6));
    *((_QWORD *)this + 7) = 0LL;
    v3 = *((_QWORD *)this + 6);
    if ( v3 )
    {
      *((_QWORD *)this + 6) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v5);
  v4 = *((_QWORD *)this + 6);
  if ( v4 )
  {
    *((_QWORD *)this + 6) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 4);
}
