/*
 * XREFs of ??1DynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@UAE@XZ @ 0x69988752
 * Callers:
 *     ??_GDynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@UAEPAXI@Z @ 0x69988CB0 (--_GDynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$As@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@WeakRef@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x699882DB (--$As@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@WeakRef@WRL@.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@PAUHSTRING__@@@Collections@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UAE@XZ @ 0x6998872F (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IIterator@PAUHSTRING_.c)
 */

void __thiscall DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::~DynamicProgIdManagerWrapper(
        DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper *this)
{
  struct IInspectable *v2; // [esp+Ch] [ebp-8h] BYREF

  *(_DWORD *)this = &DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::`vftable';
  *((_DWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::PlatformExtensions::FileAssociations::IDynamicProgIdManager,Microsoft::WRL::FtmBase>::`vftable'{for `IWeakReferenceSource'};
  *((_DWORD *)this + 2) = &DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 8);
  AcquireSRWLockExclusive(&DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::s_srwLock);
  v2 = 0;
  if ( Microsoft::WRL::WeakRef::As<Windows::Internal::PlatformExtensions::FileAssociations::IDynamicProgIdManager>(&v2) >= 0
    && !v2 )
  {
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::s_weakDynamicProgIdManager);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v2);
  ReleaseSRWLockExclusive(&DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::s_srwLock);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 8);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<HSTRING__ *>,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<HSTRING__ *>,Microsoft::WRL::FtmBase>((int *)this);
}
