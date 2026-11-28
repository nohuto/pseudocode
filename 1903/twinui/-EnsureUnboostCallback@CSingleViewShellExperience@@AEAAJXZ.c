/*
 * XREFs of ?EnsureUnboostCallback@CSingleViewShellExperience@@AEAAJXZ @ 0x1802266C0
 * Callers:
 *     ?BoostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z @ 0x180226344 (-BoostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ @ 0x18006620C (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$AsAgile@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@@WRL@Microsoft@@YAJPEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAVAgileRef@01@@Z @ 0x180224EA4 (--$AsAgile@U-$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@@WRL@Microsoft@@YAJPEAU-$IEve.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IEventHandler_impl_IInspectable___::_)(IInspectable___IInspectable__)_::DelegateInvokeHelper_Windows::Foundation::IEventHandler_IInspectable_____lambda_c4af598836494ce840533c25bf9d8a3e___1_IInspectable___IInspectable___::DelegateInvokeHelper_Windows::Foundation::IEventHandler_IInspectable_____lambda_c4af598836494ce840533c25bf9d8a3e___1_IInspectable___IInspectable___ @ 0x180225788 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IEven_ea_180225788.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSingleViewShellExperience::EnsureUnboostCallback(CSingleViewShellExperience *this)
{
  Microsoft::WRL::AgileRef *p_agileUnboost; // rdi
  Windows::Foundation::IEventHandler<IInspectable *> *v4; // rbx
  CSingleViewShellExperience::EnsureUnboostCallback::__l2::<lambda_c4af598836494ce840533c25bf9d8a3e> *v5; // rax
  Windows::Foundation::IEventHandler<IInspectable *> *v6; // rax
  unsigned int v7; // ebx
  HRESULT v8; // r9d
  unsigned int v9; // edx
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *v10; // rax
  int v11; // eax
  CSingleViewShellExperience::EnsureUnboostCallback::__l2::<lambda_c4af598836494ce840533c25bf9d8a3e> v12[2]; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef> v14; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IEventHandler<IInspectable *> > callback; // [rsp+58h] [rbp+10h] BYREF

  p_agileUnboost = &this->_agileUnboost;
  if ( this->_agileUnboost.ptr_ )
    return 0LL;
  v12[0].weakRef.ptr_ = this->_weakRefParent.ptr_;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)v12);
  v12[0].__this = this;
  v4 = 0LL;
  v5 = (CSingleViewShellExperience::EnsureUnboostCallback::__l2::<lambda_c4af598836494ce840533c25bf9d8a3e> *)operator new(0x20uLL, &std::nothrow);
  if ( v5 )
  {
    Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::IEventHandler_impl_IInspectable___::___IInspectable___IInspectable____::DelegateInvokeHelper_Windows::Foundation::IEventHandler_IInspectable_____lambda_c4af598836494ce840533c25bf9d8a3e___1_IInspectable___IInspectable___::DelegateInvokeHelper_Windows::Foundation::IEventHandler_IInspectable_____lambda_c4af598836494ce840533c25bf9d8a3e___1_IInspectable___IInspectable___(
      v5,
      v12);
    v4 = v6;
  }
  callback.ptr_ = v4;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)v12);
  if ( v4 )
  {
    v14.ptr_ = p_agileUnboost;
    v10 = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&v14);
    v11 = Microsoft::WRL::AsAgile<Windows::Foundation::IEventHandler<IInspectable *>>(v4, v10);
    v7 = v11;
    if ( v11 >= 0 )
    {
      v7 = 0;
      goto LABEL_11;
    }
    v8 = v11;
    v9 = 1066;
  }
  else
  {
    v7 = -2147024882;
    v8 = -2147024882;
    v9 = 1065;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
    v8);
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&callback);
  return v7;
}
