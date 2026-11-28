/*
 * XREFs of ??$MakeAndInitialize@VClickNote@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18003F694
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VClickNote@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18003F620 (-CreateInstance@-$SimpleClassFactory@VClickNote@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUI.c)
 * Callees:
 *     ??0ClickNote@@QEAA@XZ @ 0x18003F7DC (--0ClickNote@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18005D5BC (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_PenTailDockEvents@@@wil@@SA_NXZ @ 0x1800BF700 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_PenTailDockEvents@@@wil@@SA_NXZ.c)
 *     ?CreatePenEventsAdapter@@YAJPEAUIClickNote@@PEAPEAUIUnknown@@@Z @ 0x1800BFDF0 (-CreatePenEventsAdapter@@YAJPEAUIClickNote@@PEAPEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??B?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIUnknown@@XZ @ 0x18010FDA0 (--B-$ComPtrRef@V-$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIUnknown@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ClickNote,IUnknown,>(IUnknown **result)
{
  ClickNote *v2; // rax
  int v3; // edi
  ClickNote *v4; // rax
  ClickNote *v5; // rbx
  IUnknown **v6; // rax
  HRESULT PenEventsAdapter; // eax
  void *buffer[2]; // [rsp+20h] [rbp-58h] BYREF
  Microsoft::WRL::ComPtr<ClickNote> object; // [rsp+30h] [rbp-48h]
  Microsoft::WRL::Details::MakeAllocator<ClickNote> allocator; // [rsp+38h] [rbp-40h]
  CImmersiveShellComponent::ISC_SERVICE prgServices; // [rsp+40h] [rbp-38h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  buffer[1] = (void *)-2LL;
  *result = 0LL;
  v2 = (ClickNote *)operator new(0xB8uLL, &std::nothrow);
  if ( v2 )
  {
    ClickNote::ClickNote(v2);
    v5 = v4;
    object.ptr_ = v4;
    allocator.buffer_ = 0LL;
    if ( wil::Feature<__WilFeatureTraits_Feature_PenTailDockEvents>::__private_IsEnabled()
      && (buffer[0] = &v5->_spPenEventsAdapter,
          v6 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IUnknown>>::operator IUnknown * *((Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IUnknown> > *)buffer),
          PenEventsAdapter = CreatePenEventsAdapter(
                               (IClickNote *)((unsigned __int64)&v5->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IClickNote,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IClickNote,Microsoft::WRL::FtmBase> > & -(__int64)(v5 != 0LL)),
                               v6),
          v3 = PenEventsAdapter,
          PenEventsAdapter < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x102u,
        "shell\\twinui\\clicknote\\lib\\clicknote.cpp",
        PenEventsAdapter);
    }
    else
    {
      prgServices.guidService = GUID_f9fe368b_8033_43a5_9e71_17f6f5385832;
      prgServices.punk = 0LL;
      *(_QWORD *)&prgServices.dwCookie = 0LL;
      v3 = CImmersiveShellComponent::RegisterServiceInformation(
             &v5->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent> >,
             &prgServices,
             1u);
    }
    if ( v3 >= 0 )
      v3 = v5->QueryInterface(v5, &GUID_00000000_0000_0000_c000_000000000046, (void **)result);
    if ( v5 )
      v5->Release(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
