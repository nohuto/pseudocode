/*
 * XREFs of ?ShowForContractWithPlugin@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@00U_GUID@@PEAUIInspectable@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@9@PEAUEventRegistrationToken@@@Z @ 0x1802CF7E0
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
 *     std::function_long___cdecl(Windows::Foundation::Collections::IPropertySet__)_::function_long___cdecl(Windows::Foundation::Collections::IPropertySet__)___lambda_13523783fc9b6acffe9ba88f79e9bf7e___ @ 0x1802C5168 (std--function_long___cdecl(Windows--Foundation--Collections--IPropertySet__)_--function_long___c.c)
 *     _lambda_13523783fc9b6acffe9ba88f79e9bf7e_::_lambda_13523783fc9b6acffe9ba88f79e9bf7e__1 @ 0x1802C6E30 (_lambda_13523783fc9b6acffe9ba88f79e9bf7e_--_lambda_13523783fc9b6acffe9ba88f79e9bf7e__1.c)
 *     _lambda_13523783fc9b6acffe9ba88f79e9bf7e_::__lambda_13523783fc9b6acffe9ba88f79e9bf7e_ @ 0x1802C7ED4 (_lambda_13523783fc9b6acffe9ba88f79e9bf7e_--__lambda_13523783fc9b6acffe9ba88f79e9bf7e_.c)
 *     ?_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NI@Z @ 0x1802D501C (-_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NI@Z.c)
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x1802D51C4 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 */

// Hidden C++ exception states: #wind=20
__int64 __fastcall ModalWindowExperienceManager::ShowForContractWithPlugin(
        ModalWindowExperienceManager *this,
        HSTRING appUserModelID,
        HSTRING pExtensionID,
        HSTRING pContractID,
        Microsoft::WRL::ComPtr<IInspectable> *activationEventArgumentFactoryId,
        IInspectable *activationEventArgumentContext,
        Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *pExperienceCustomizationProperties,
        unsigned int parentWindowInstanceID,
        Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *> *pEventHandler,
        EventRegistrationToken *pExperienceToken)
{
  ModalWindowExperienceManager *v14; // r14
  HRESULT v15; // eax
  HRESULT v16; // ebx
  const wchar_t *StringRawBuffer; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > *Ptr; // rbx
  wchar_t *m_ptr; // rcx
  std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *v20; // rax
  std::_Ref_count_base *Rep; // rsi
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > *v22; // rdi
  wchar_t *v23; // rax
  const wchar_t *v24; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > *v25; // rbx
  wchar_t *v26; // rcx
  std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *v27; // rax
  std::_Ref_count_base *v28; // rdi
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > *v29; // r15
  wchar_t *v30; // rax
  signed __int64 rawValue; // rax
  signed __int64 v32; // rtt
  const wchar_t *v33; // rax
  _BOOL8 v34; // rdx
  _BOOL8 v35; // rdx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > result; // [rsp+60h] [rbp-A0h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > _V0; // [rsp+68h] [rbp-98h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> inspectableActivationEventArgumentContext; // [rsp+70h] [rbp-90h] BYREF
  wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > > > extensionID; // [rsp+78h] [rbp-88h] BYREF
  wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > > > contractID; // [rsp+88h] [rbp-78h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> *v42; // [rsp+98h] [rbp-68h]
  EventRegistrationToken *v43; // [rsp+A0h] [rbp-60h]
  Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *> *v44; // [rsp+A8h] [rbp-58h]
  Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *v45; // [rsp+B0h] [rbp-50h]
  Microsoft::WRL::ComPtr<ModalWindowExperienceManager> _this; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v47; // [rsp+C0h] [rbp-40h]
  __int128 v48; // [rsp+D0h] [rbp-30h] BYREF
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > > v49; // [rsp+E0h] [rbp-20h] BYREF
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > > v50; // [rsp+F0h] [rbp-10h] BYREF
  char v51; // [rsp+100h] [rbp+0h] BYREF
  char v52; // [rsp+110h] [rbp+10h] BYREF
  ModalWindowExperienceManager::ShowForContractWithPlugin::__l26::<lambda_13523783fc9b6acffe9ba88f79e9bf7e> _Func; // [rsp+120h] [rbp+20h] BYREF
  void *retaddr; // [rsp+1E8h] [rbp+E8h]

  v47 = -2LL;
  v42 = activationEventArgumentFactoryId;
  v45 = pExperienceCustomizationProperties;
  v44 = pEventHandler;
  v43 = pExperienceToken;
  v14 = (ModalWindowExperienceManager *)((char *)this - 120);
  if ( ModalWindowExperienceManager::_ShouldForwardForHolographicModalExperience(
         (ModalWindowExperienceManager *)((char *)this - 120),
         parentWindowInstanceID) )
  {
    v48 = *(_OWORD *)&v42->ptr_;
    v15 = (*(__int64 (__fastcall **)(_RTL_CRITICAL_SECTION_DEBUG *, HSTRING, HSTRING, HSTRING, __int128 *, IInspectable *, Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, unsigned int, Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *> *, EventRegistrationToken *))(*(_QWORD *)this->m_csViews.m_cs.DebugInfo + 64LL))(
            this->m_csViews.m_cs.DebugInfo,
            appUserModelID,
            pExtensionID,
            pContractID,
            &v48,
            activationEventArgumentContext,
            v45,
            parentWindowInstanceID,
            v44,
            v43);
    v16 = v15;
    if ( v15 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x386u,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v15);
  }
  else
  {
    inspectableActivationEventArgumentContext.ptr_ = activationEventArgumentContext;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&inspectableActivationEventArgumentContext);
    StringRawBuffer = WindowsGetStringRawBuffer(pExtensionID, 0LL);
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &result,
      StringRawBuffer,
      0xFFFFFFFFFFFFFFFFuLL);
    extensionID = 0LL;
    Ptr = 0LL;
    m_ptr = result.m_ptr;
    if ( result.m_ptr )
    {
      v20 = std::make_shared<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
              (std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *)&v49,
              &result);
      Rep = 0LL;
      if ( &v51 != (char *)v20 )
      {
        Rep = v20->_Rep;
        v20->_Rep = 0LL;
        Ptr = (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > *)v20->_Ptr;
        v20->_Ptr = 0LL;
      }
      extensionID.m_ptr._Rep = Rep;
      v22 = Ptr;
      extensionID.m_ptr._Ptr = Ptr;
      if ( v49._Rep )
        std::_Ref_count_base::_Decref(v49._Rep);
      m_ptr = result.m_ptr;
    }
    else
    {
      Rep = extensionID.m_ptr._Rep;
      v22 = extensionID.m_ptr._Ptr;
    }
    if ( m_ptr )
      CoTaskMemFree(m_ptr);
    if ( Ptr )
      v23 = v22->m_ptr;
    else
      v23 = 0LL;
    if ( v23 )
    {
      v24 = WindowsGetStringRawBuffer(pContractID, 0LL);
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &_V0,
        v24,
        0xFFFFFFFFFFFFFFFFuLL);
      contractID = 0LL;
      v25 = 0LL;
      v26 = _V0.m_ptr;
      if ( _V0.m_ptr )
      {
        v27 = std::make_shared<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                (std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *)&v50,
                &_V0);
        v28 = 0LL;
        if ( &v52 != (char *)v27 )
        {
          v28 = v27->_Rep;
          v27->_Rep = 0LL;
          v25 = (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > *)v27->_Ptr;
          v27->_Ptr = 0LL;
        }
        contractID.m_ptr._Rep = v28;
        v29 = v25;
        contractID.m_ptr._Ptr = v25;
        if ( v50._Rep )
          std::_Ref_count_base::_Decref(v50._Rep);
        v26 = _V0.m_ptr;
      }
      else
      {
        v28 = contractID.m_ptr._Rep;
        v29 = contractID.m_ptr._Ptr;
      }
      if ( v26 )
        CoTaskMemFree(v26);
      if ( v25 )
        v30 = v29->m_ptr;
      else
        v30 = 0LL;
      if ( v30 )
      {
        _this.ptr_ = v14;
        if ( v14 )
        {
          rawValue = v14->refCount_.rawValue;
          while ( rawValue >= 0 )
          {
            v32 = rawValue;
            rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&v14->refCount_, rawValue + 1, rawValue);
            if ( v32 == rawValue )
              goto LABEL_38;
          }
          _InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
        }
LABEL_38:
        lambda_13523783fc9b6acffe9ba88f79e9bf7e_::_lambda_13523783fc9b6acffe9ba88f79e9bf7e__1(
          (ModalWindowExperienceManager *const)&_Func.contractID.m_ptr._Rep,
          (ModalWindowExperienceManager_vtbl *)v14,
          &extensionID,
          (const _GUID *)&contractID,
          (const _GUID *)v42,
          &inspectableActivationEventArgumentContext,
          &_this);
        std::function_long___cdecl_Windows::Foundation::Collections::IPropertySet____::function_long___cdecl_Windows::Foundation::Collections::IPropertySet______lambda_13523783fc9b6acffe9ba88f79e9bf7e___(&_Func);
        v33 = WindowsGetStringRawBuffer(appUserModelID, 0LL);
        v16 = ModalWindowExperienceManager::_ShowModalExperienceAsync(
                v14,
                v45,
                parentWindowInstanceID,
                v33,
                (const std::function<long __cdecl(Windows::Foundation::Collections::IPropertySet *)> *)&_Func,
                v44,
                v43);
        std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
          (std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)&_Func,
          v34);
        std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
          (std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)&_Func,
          v35);
        lambda_13523783fc9b6acffe9ba88f79e9bf7e_::__lambda_13523783fc9b6acffe9ba88f79e9bf7e_((__int64)&_Func.contractID.m_ptr._Rep);
        if ( v16 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x3A1u,
            "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            v16);
        Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(&_this);
        Rep = extensionID.m_ptr._Rep;
        v28 = contractID.m_ptr._Rep;
      }
      else
      {
        v16 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x38Fu,
          "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          -2147024882);
      }
      if ( v28 )
        std::_Ref_count_base::_Decref(v28);
    }
    else
    {
      v16 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x38Cu,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        -2147024882);
    }
    if ( Rep )
      std::_Ref_count_base::_Decref(Rep);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&inspectableActivationEventArgumentContext);
  }
  return (unsigned int)v16;
}
