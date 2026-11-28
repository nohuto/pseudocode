/*
 * XREFs of ??$MakeAndInitialize@VCShellExperienceDispatcher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800871F4
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCShellExperienceDispatcher@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180087180 (-CreateInstance@-$SimpleClassFactory@VCShellExperienceDispatcher@@$0A@@WRL@Microsoft@@UEAAJPEAUI.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18002F090 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@VCImmersiveShellComponentWithGITSite@@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@UIShellExperienceDispatcher@Experience@Shell@Internal@8@UIShellExperienceDispatcherCustomization@Experience@Shell@Internal@8@UIShellExperienceNotification@@UIClosable@78@U?$CloakedIid@UITimerCallback@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18002FE90 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakRefe_ea_18002FE90.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800307B0 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?RuntimeClassInitialize@CShellExperienceDispatcher@@QEAAJXZ @ 0x1800872AC (-RuntimeClassInitialize@CShellExperienceDispatcher@@QEAAJXZ.c)
 *     ??0CShellExperienceDispatcher@@QEAA@XZ @ 0x180087368 (--0CShellExperienceDispatcher@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@UIShellExperienceDispatcher@Experience@Shell@Internal@8@UIShellExperienceDispatcherCustomization@Experience@Shell@Internal@8@UIShellExperienceNotification@@UIClosable@78@U?$CloakedIid@UITimerCallback@@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009D660 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmB_ea_18009D660.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B7028 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CShellExperienceDispatcher,IUnknown,>(void **a1)
{
  CShellExperienceDispatcher *v2; // rax
  CShellExperienceDispatcher *v3; // rdi
  int CanCastTo; // ebx
  const GUID *v5; // rcx
  const struct _GUID *v7; // r10
  __int64 v8; // rdx
  __int64 v9; // rcx
  _QWORD *v10; // r8

  *a1 = 0LL;
  v2 = (CShellExperienceDispatcher *)operator new(0x150uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CShellExperienceDispatcher::CShellExperienceDispatcher(v2);
    CanCastTo = CShellExperienceDispatcher::RuntimeClassInitialize(v3);
    if ( CanCastTo >= 0 )
    {
      *a1 = 0LL;
      if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046)
        || InlineIsEqualGUID(v5, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
      {
        *a1 = v3;
        (*(void (__fastcall **)(CShellExperienceDispatcher *))(*(_QWORD *)v3 + 8LL))(v3);
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((CShellExperienceDispatcher *)((char *)v3 + 8), v7, a1);
        if ( CanCastTo == -2147467262 )
          CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback>>::CanCastTo(
                        v9 + 32,
                        v8,
                        v10);
        if ( CanCastTo >= 0 )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 8LL))(*a1);
      }
    }
    if ( v3 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback>>::Release(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)CanCastTo;
}
