/*
 * XREFs of ?ShowForContractByAppID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectable@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@8@PEAUEventRegistrationToken@@@Z @ 0x1802CF370
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18002E218 (-InternalRelease@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180055B24 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$make_shared@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@V12@@std@@YA?AV?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@0@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1801322DC (--$make_shared@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFr.c)
 *     ?_Tidy@?$_Func_class@XAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18018C09C (-_Tidy@-$_Func_class@XAEAV-$cloud_store_notification@URadialControllerSettings@Input@Data@Window.c)
 *     std::function_long___cdecl(Windows::Foundation::Collections::IPropertySet__)_::function_long___cdecl(Windows::Foundation::Collections::IPropertySet__)___lambda_aa66737833d96f3b6ff08dcc8264afe2___ @ 0x1802C51E8 (std--function_long___cdecl(Windows--Foundation--Collections--IPropertySet__)_--func_ea_1802C51E8.c)
 *     _lambda_aa66737833d96f3b6ff08dcc8264afe2_::_lambda_aa66737833d96f3b6ff08dcc8264afe2__1 @ 0x1802C71C0 (_lambda_aa66737833d96f3b6ff08dcc8264afe2_--_lambda_aa66737833d96f3b6ff08dcc8264afe2__1.c)
 *     _lambda_aa66737833d96f3b6ff08dcc8264afe2_::__lambda_aa66737833d96f3b6ff08dcc8264afe2_ @ 0x1802C7F6C (_lambda_aa66737833d96f3b6ff08dcc8264afe2_--__lambda_aa66737833d96f3b6ff08dcc8264afe2_.c)
 *     ?_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NI@Z @ 0x1802D501C (-_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NI@Z.c)
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x1802D51C4 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 */

// Hidden C++ exception states: #wind=20
__int64 __fastcall ModalWindowExperienceManager::ShowForContractByAppID(
        ModalWindowExperienceManager *this,
        HSTRING pAppUserModelID,
        HSTRING pContractID,
        IInspectable *pActivatedEventArgs,
        Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *pExperienceCustomizationProperties,
        unsigned int parentWindowInstanceID,
        Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *> *pEventHandler,
        EventRegistrationToken *pExperienceToken)
{
  ModalWindowExperienceManager *v12; // r14
  HRESULT v13; // eax
  HRESULT v14; // ebx
  const wchar_t *StringRawBuffer; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > *Ptr; // rbx
  wchar_t *m_ptr; // rcx
  std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *v18; // rax
  std::_Ref_count_base *Rep; // rsi
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > *v20; // rdi
  wchar_t *v21; // rax
  const wchar_t *v22; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > *v23; // rbx
  wchar_t *v24; // rcx
  std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *v25; // rax
  std::_Ref_count_base *v26; // rdi
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > *v27; // r15
  wchar_t *v28; // rax
  signed __int64 rawValue; // rax
  signed __int64 v30; // rtt
  const wchar_t *v31; // r9
  _BOOL8 v32; // rdx
  _BOOL8 v33; // rdx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > result; // [rsp+50h] [rbp-B0h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > _V0; // [rsp+58h] [rbp-A8h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> activatedEventArgs; // [rsp+60h] [rbp-A0h] BYREF
  wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > > > appUserModelID; // [rsp+68h] [rbp-98h] BYREF
  wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > > > contractID; // [rsp+78h] [rbp-88h] BYREF
  EventRegistrationToken *v40; // [rsp+88h] [rbp-78h]
  Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *> *v41; // [rsp+90h] [rbp-70h]
  Microsoft::WRL::ComPtr<ModalWindowExperienceManager> _this; // [rsp+98h] [rbp-68h] BYREF
  __int64 v43; // [rsp+A0h] [rbp-60h]
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > > v44; // [rsp+A8h] [rbp-58h] BYREF
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > > v45; // [rsp+B8h] [rbp-48h] BYREF
  char v46; // [rsp+C8h] [rbp-38h] BYREF
  char v47; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v48[56]; // [rsp+E8h] [rbp-18h] BYREF
  ModalWindowExperienceManager::ShowForContractByAppID::__l26::<lambda_aa66737833d96f3b6ff08dcc8264afe2> _Func; // [rsp+120h] [rbp+20h] BYREF
  void *retaddr; // [rsp+198h] [rbp+98h]

  v43 = -2LL;
  v41 = pEventHandler;
  v40 = pExperienceToken;
  v12 = (ModalWindowExperienceManager *)((char *)this - 120);
  if ( ModalWindowExperienceManager::_ShouldForwardForHolographicModalExperience(
         (ModalWindowExperienceManager *)((char *)this - 120),
         parentWindowInstanceID) )
  {
    v13 = (*(__int64 (__fastcall **)(_RTL_CRITICAL_SECTION_DEBUG *, HSTRING, HSTRING, IInspectable *, Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, unsigned int, Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *> *, EventRegistrationToken *))(*(_QWORD *)this->m_csViews.m_cs.DebugInfo + 56LL))(
            this->m_csViews.m_cs.DebugInfo,
            pAppUserModelID,
            pContractID,
            pActivatedEventArgs,
            pExperienceCustomizationProperties,
            parentWindowInstanceID,
            v41,
            v40);
    v14 = v13;
    if ( v13 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x352u,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v13);
  }
  else
  {
    activatedEventArgs.ptr_ = pActivatedEventArgs;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&activatedEventArgs);
    StringRawBuffer = WindowsGetStringRawBuffer(pAppUserModelID, 0LL);
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &result,
      StringRawBuffer,
      0xFFFFFFFFFFFFFFFFuLL);
    appUserModelID = 0LL;
    Ptr = 0LL;
    m_ptr = result.m_ptr;
    if ( result.m_ptr )
    {
      v18 = std::make_shared<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
              (std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *)&v44,
              &result);
      Rep = 0LL;
      if ( &v46 != (char *)v18 )
      {
        Rep = v18->_Rep;
        v18->_Rep = 0LL;
        Ptr = (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > *)v18->_Ptr;
        v18->_Ptr = 0LL;
      }
      appUserModelID.m_ptr._Rep = Rep;
      v20 = Ptr;
      appUserModelID.m_ptr._Ptr = Ptr;
      if ( v44._Rep )
        std::_Ref_count_base::_Decref(v44._Rep);
      m_ptr = result.m_ptr;
    }
    else
    {
      Rep = appUserModelID.m_ptr._Rep;
      v20 = appUserModelID.m_ptr._Ptr;
    }
    if ( m_ptr )
      CoTaskMemFree(m_ptr);
    if ( Ptr )
      v21 = v20->m_ptr;
    else
      v21 = 0LL;
    if ( v21 )
    {
      v22 = WindowsGetStringRawBuffer(pContractID, 0LL);
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &_V0,
        v22,
        0xFFFFFFFFFFFFFFFFuLL);
      contractID = 0LL;
      v23 = 0LL;
      v24 = _V0.m_ptr;
      if ( _V0.m_ptr )
      {
        v25 = std::make_shared<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                (std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *)&v45,
                &_V0);
        v26 = 0LL;
        if ( &v47 != (char *)v25 )
        {
          v26 = v25->_Rep;
          v25->_Rep = 0LL;
          v23 = (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > *)v25->_Ptr;
          v25->_Ptr = 0LL;
        }
        contractID.m_ptr._Rep = v26;
        v27 = v23;
        contractID.m_ptr._Ptr = v23;
        if ( v45._Rep )
          std::_Ref_count_base::_Decref(v45._Rep);
        v24 = _V0.m_ptr;
      }
      else
      {
        v26 = contractID.m_ptr._Rep;
        v27 = contractID.m_ptr._Ptr;
      }
      if ( v24 )
        CoTaskMemFree(v24);
      if ( v23 )
        v28 = v27->m_ptr;
      else
        v28 = 0LL;
      if ( v28 )
      {
        _this.ptr_ = v12;
        if ( v12 )
        {
          rawValue = v12->refCount_.rawValue;
          while ( rawValue >= 0 )
          {
            v30 = rawValue;
            rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&v12->refCount_, rawValue + 1, rawValue);
            if ( v30 == rawValue )
              goto LABEL_38;
          }
          _InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
        }
LABEL_38:
        lambda_aa66737833d96f3b6ff08dcc8264afe2_::_lambda_aa66737833d96f3b6ff08dcc8264afe2__1(
          (ModalWindowExperienceManager *const)v48,
          (ModalWindowExperienceManager_vtbl *)v12,
          &appUserModelID,
          (const Microsoft::WRL::ComPtr<IInspectable> *)&contractID,
          &activatedEventArgs,
          (Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent> >_vtbl **)&_this);
        std::function_long___cdecl_Windows::Foundation::Collections::IPropertySet____::function_long___cdecl_Windows::Foundation::Collections::IPropertySet______lambda_aa66737833d96f3b6ff08dcc8264afe2___(&_Func);
        v31 = (const wchar_t *)appUserModelID.m_ptr._Ptr;
        if ( appUserModelID.m_ptr._Ptr )
          v31 = appUserModelID.m_ptr._Ptr->m_ptr;
        v14 = ModalWindowExperienceManager::_ShowModalExperienceAsync(
                v12,
                pExperienceCustomizationProperties,
                parentWindowInstanceID,
                v31,
                (const std::function<long __cdecl(Windows::Foundation::Collections::IPropertySet *)> *)&_Func,
                v41,
                v40);
        std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
          (std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)&_Func,
          v32);
        std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
          (std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)&_Func,
          v33);
        lambda_aa66737833d96f3b6ff08dcc8264afe2_::__lambda_aa66737833d96f3b6ff08dcc8264afe2_((__int64)v48);
        if ( v14 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x36Cu,
            "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            v14);
        Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(&_this);
        Rep = appUserModelID.m_ptr._Rep;
        v26 = contractID.m_ptr._Rep;
      }
      else
      {
        v14 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x35Bu,
          "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          -2147024882);
      }
      if ( v26 )
        std::_Ref_count_base::_Decref(v26);
    }
    else
    {
      v14 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x358u,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        -2147024882);
    }
    if ( Rep )
      std::_Ref_count_base::_Decref(Rep);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&activatedEventArgs);
  }
  return (unsigned int)v14;
}
