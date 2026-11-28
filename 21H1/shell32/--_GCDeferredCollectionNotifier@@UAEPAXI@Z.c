/*
 * XREFs of ??_GCDeferredCollectionNotifier@@UAEPAXI@Z @ 0x69AA75D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIItemCollection@@@WRL@Microsoft@@IAEKXZ @ 0x6996D063 (-InternalRelease@-$ComPtr@UIItemCollection@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$CloakedIid@UIAgileObject@@@23@VFtmBase@23@@WRL@Microsoft@@UAE@XZ @ 0x69AA73BC (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$CloakedIid@UIAgileObject@@@23@VFtmB.c)
 *     ?Unadvise@CDeferredCollectionNotifier@@QAEJXZ @ 0x69AA9333 (-Unadvise@CDeferredCollectionNotifier@@QAEJXZ.c)
 */

CDeferredCollectionNotifier *__thiscall CDeferredCollectionNotifier::`scalar deleting destructor'(
        CDeferredCollectionNotifier *this,
        char a2)
{
  *(_DWORD *)this = &CDeferredCollectionNotifier::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IAgileObject>'};
  *((_DWORD *)this + 1) = &CDeferredCollectionNotifier::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  CDeferredCollectionNotifier::Unadvise(this);
  Microsoft::WRL::ComPtr<IItemCollection>::InternalRelease((int *)this + 7);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IAgileObject>,Microsoft::WRL::FtmBase>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IAgileObject>,Microsoft::WRL::FtmBase>((int *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
