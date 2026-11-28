/*
 * XREFs of ?ShowDependentView@ModalWindowExperienceManager@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@IPEAUIModalExperienceDefaultOptions@ModalExperience@456@@Z @ 0x1802CEF20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_LightweightWindows@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180012F04 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_LightweightWindows@@@wil@@CAX_NW4Rep.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy@?$_Func_class@XAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18018C09C (-_Tidy@-$_Func_class@XAEAV-$cloud_store_notification@URadialControllerSettings@Input@Data@Window.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager___Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs___::_)(Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager___Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs__)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager___Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs____Microsoft::WRL::FtmBase___lambda_1873a176316f714b6471c3f99a54ee65___1_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager___Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs___::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager___Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs____Microsoft::WRL::FtmBase___lambda_1873a176316f714b6471c3f99a54ee65___1_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager___Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs___ @ 0x1802C7438 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IType_ea_1802C7438.c)
 *     ?_FindViewInfoByView@ModalWindowExperienceManager@@AEAAJPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x1802D3594 (-_FindViewInfoByView@ModalWindowExperienceManager@@AEAAJPEBUIViewWrapper@ViewManagerInterop@Shel.c)
 *     ?_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z @ 0x1802D43B4 (-_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x1802D51C4 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 *     ?_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z @ 0x1802D65D4 (-_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=5
__int64 __fastcall ModalWindowExperienceManager::ShowDependentView(
        ModalWindowExperienceManager *this,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *viewToShow,
        unsigned __int64 parentWindowInstanceId,
        Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *options)
{
  unsigned int v5; // r12d
  IImmersiveWindowManager *pEventHandler; // rbx
  ModalWindowExperienceManager::ShowDependentView::__l5::<lambda_1873a176316f714b6471c3f99a54ee65> *v9; // rax
  IImmersiveWindowManager *v10; // rax
  int v11; // eax
  int v12; // edi
  unsigned int v13; // edx
  const wchar_t *StringRawBuffer; // rax
  _BOOL8 v15; // rdx
  _BOOL8 v16; // rdx
  HRESULT v17; // r9d
  HRESULT ViewInfoByView; // eax
  HRESULT v19; // eax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (__cdecl*)(_RTL_CRITICAL_SECTION *),&LeaveCriticalSection,wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t> > > lock; // [rsp+48h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *> > modalEventHandler; // [rsp+50h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v23; // [rsp+58h] [rbp-19h] BYREF
  _BYTE viewInfo[24]; // [rsp+60h] [rbp-11h] OVERLAPPED BYREF
  __int64 v25; // [rsp+80h] [rbp+Fh]
  void *retaddr; // [rsp+D0h] [rbp+5Fh]

  *(_QWORD *)viewInfo = -2LL;
  v5 = parentWindowInstanceId;
  wil::Feature<__WilFeatureTraits_Feature_LightweightWindows>::ReportUsageToService(
    (bool)this,
    (wil::ReportingKind)viewToShow,
    parentWindowInstanceId);
  pEventHandler = 0LL;
  v9 = (ModalWindowExperienceManager::ShowDependentView::__l5::<lambda_1873a176316f714b6471c3f99a54ee65> *)operator new(0x48uLL, &std::nothrow);
  if ( v9 )
  {
    Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager___Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs___::___Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager___Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs____::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager___Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs____Microsoft::WRL::FtmBase___lambda_1873a176316f714b6471c3f99a54ee65___1_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager___Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs___::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager___Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs____Microsoft::WRL::FtmBase___lambda_1873a176316f714b6471c3f99a54ee65___1_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager___Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs___(v9);
    pEventHandler = v10;
  }
  v23.ptr_ = pEventHandler;
  WindowsDeleteString(0LL);
  lock.m_ptr = 0LL;
  v11 = viewToShow->get_AppUserModelId(viewToShow, (HSTRING__ **)&lock);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 1278;
LABEL_9:
    v17 = v11;
    goto LABEL_10;
  }
  v25 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)lock.m_ptr, 0LL);
  v12 = ModalWindowExperienceManager::_ShowModalExperienceAsync(
          (ModalWindowExperienceManager *)((char *)this - 168),
          options,
          v5,
          StringRawBuffer,
          (const std::function<long __cdecl(Windows::Foundation::Collections::IPropertySet *)> *)&viewInfo[8],
          (Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *> *)pEventHandler,
          (EventRegistrationToken *)&modalEventHandler);
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)&viewInfo[8],
    v15);
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)&viewInfo[8],
    v16);
  if ( v12 < 0 )
  {
    v17 = v12;
    v13 = 1288;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v17);
    goto LABEL_21;
  }
  v11 = ModalWindowExperienceManager::_OnViewCreated(
          (ModalWindowExperienceManager *)((char *)this - 168),
          viewToShow,
          (EventRegistrationToken)modalEventHandler.ptr_);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 1291;
    goto LABEL_9;
  }
  *(_OWORD *)&viewInfo[8] = 0LL;
  EnterCriticalSection((LPCRITICAL_SECTION)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Shell::ModalExperienceHelpers::IDependentExperienceHandler,IHolographicViewTransitionNotification,IImmersiveShellHookNotification,Microsoft::WRL::FtmBase>);
  modalEventHandler.ptr_ = (Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Shell::ModalExperienceHelpers::IDependentExperienceHandler,IHolographicViewTransitionNotification,IImmersiveShellHookNotification,Microsoft::WRL::FtmBase>;
  ViewInfoByView = ModalWindowExperienceManager::_FindViewInfoByView(
                     (ModalWindowExperienceManager *)((char *)this - 168),
                     viewToShow,
                     (std::shared_ptr<ViewInfoAuto> *)&viewInfo[8]);
  v12 = ViewInfoByView;
  if ( ViewInfoByView >= 0 )
  {
    if ( this != (ModalWindowExperienceManager *)-168LL )
      LeaveCriticalSection((LPCRITICAL_SECTION)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Shell::ModalExperienceHelpers::IDependentExperienceHandler,IHolographicViewTransitionNotification,IImmersiveShellHookNotification,Microsoft::WRL::FtmBase>);
    v19 = ModalWindowExperienceManager::_ShowView(
            (ModalWindowExperienceManager *)((char *)this - 168),
            *(const ViewInfo **)&viewInfo[8]);
    v12 = v19;
    if ( v19 >= 0 )
      v12 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x515u,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v19);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x511u,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      ViewInfoByView);
    if ( this != (ModalWindowExperienceManager *)-168LL )
      LeaveCriticalSection((LPCRITICAL_SECTION)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Shell::ModalExperienceHelpers::IDependentExperienceHandler,IHolographicViewTransitionNotification,IImmersiveShellHookNotification,Microsoft::WRL::FtmBase>);
  }
  if ( *(_QWORD *)&viewInfo[16] )
    std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&viewInfo[16]);
LABEL_21:
  WindowsDeleteString((HSTRING)lock.m_ptr);
  lock.m_ptr = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  return (unsigned int)v12;
}
