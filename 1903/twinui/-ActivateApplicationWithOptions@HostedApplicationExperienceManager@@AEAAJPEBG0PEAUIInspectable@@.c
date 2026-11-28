/*
 * XREFs of ?ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@W4ActivateApplicationForExperienceOptions@@1PEA_K@Z @ 0x180134BA8
 * Callers:
 *     ?ActivateApplication@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@1@Z @ 0x180134B20 (-ActivateApplication@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHosted.c)
 *     ?ActivateApplicationForDesigner@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@@Z @ 0x180134B70 (-ActivateApplicationForDesigner@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@.c)
 *     ?ActivateForCoreApplicationBridge@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@PEA_K@Z @ 0x180135180 (-ActivateForCoreApplicationBridge@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIHostedApplicationExperienceManager@@UIImmersiveWindowMessageNotification@@UIHostedApplicationExperienceRecoveryInterop@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180034CB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImm_ea_180034CB0.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180054A28 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180055B24 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x1800601D0 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x180084BC0 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_29e748752007521b1953b2222a783f11___ @ 0x180131850 (Windows--Internal--ComTaskPool--QueueTask__lambda_29e748752007521b1953b2222a783f11___.c)
 *     ??$make_shared@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@V12@@std@@YA?AV?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@0@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1801322DC (--$make_shared@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFr.c)
 *     _lambda_29e748752007521b1953b2222a783f11_::_lambda_29e748752007521b1953b2222a783f11__0 @ 0x180132494 (_lambda_29e748752007521b1953b2222a783f11_--_lambda_29e748752007521b1953b2222a783f11__0.c)
 *     _lambda_29e748752007521b1953b2222a783f11_::__lambda_29e748752007521b1953b2222a783f11_ @ 0x1801327A0 (_lambda_29e748752007521b1953b2222a783f11_--__lambda_29e748752007521b1953b2222a783f11_.c)
 *     ?CheckIsDebuggerPresent@@YA_NPEAX@Z @ 0x1801353CC (-CheckIsDebuggerPresent@@YA_NPEAX@Z.c)
 *     ?IUnknown_GetServerProcessHandle@@YAJPEAUIUnknown@@KPEAPEAX@Z @ 0x180136BC8 (-IUnknown_GetServerProcessHandle@@YAJPEAUIUnknown@@KPEAPEAX@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=37
__int64 __fastcall HostedApplicationExperienceManager::ActivateApplicationWithOptions(
        HostedApplicationExperienceManager *this,
        const wchar_t *appUserModelId,
        const wchar_t *contractId,
        IInspectable *contractActivatedEventArgs,
        IHostedApplicationActivationManagerPrivateCallbacks *callback,
        ActivateApplicationForExperienceOptions options,
        IInspectable *legacyWindowFactory,
        HostedApplicationExperienceManager **hostId)
{
  int v12; // eax
  HRESULT v13; // edi
  SplashScreen::CBasicSplashScreenLayout *Ptr; // rbx
  wchar_t *m_ptr; // rcx
  std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *v16; // rax
  std::_Ref_count_base *Rep; // r15
  SplashScreen::CBasicSplashScreenLayout *v18; // rdi
  SplashScreen::CBasicSplashScreenLayout *v19; // rbx
  CMarshaledInterface::CMarshalStream *v20; // rcx
  std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *v21; // rax
  std::_Ref_count_base *v22; // rsi
  SplashScreen::CBasicSplashScreenLayout *v23; // rdi
  HRESULT v24; // eax
  HRESULT v25; // eax
  HRESULT v26; // eax
  unsigned int v27; // edx
  HRESULT ServerProcessHandle; // eax
  char *obj; // rbx
  signed __int64 rawValue; // rax
  signed __int64 v31; // rtt
  HostedApplicationExperienceManager::ActivateApplicationWithOptions::__l2::<lambda_29e748752007521b1953b2222a783f11> *v32; // rax
  Windows::Internal::TaskApartment v33; // ecx
  char *v34; // rcx
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > callbackProcessHandle; // [rsp+68h] [rbp-A0h] BYREF
  CAutoHandle<void *> callingProcessHandle; // [rsp+70h] [rbp-98h] BYREF
  void *phProcess; // [rsp+78h] [rbp-90h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > result; // [rsp+80h] [rbp-88h] BYREF
  CMarshaledInterface windowFactoryMarshaled; // [rsp+88h] [rbp-80h] BYREF
  CMarshaledInterface callbackMarshaled; // [rsp+90h] [rbp-78h] BYREF
  CMarshaledInterface contractActivatedEventArgsMarshaled; // [rsp+98h] [rbp-70h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v43; // [rsp+A0h] [rbp-68h] BYREF
  MARSHAL_KIND v44; // [rsp+A8h] [rbp-60h] BYREF
  MARSHAL_KIND v45; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE appUserModelIdLocal[40]; // [rsp+B8h] [rbp-50h] OVERLAPPED BYREF
  Microsoft::WRL::ComPtr<HostedApplicationExperienceManager> thisRef; // [rsp+E0h] [rbp-28h] BYREF
  ActivateApplicationForExperienceOptions v48[2]; // [rsp+E8h] [rbp-20h] BYREF
  IUnknown *v49; // [rsp+F0h] [rbp-18h] BYREF
  IUnknown *v50; // [rsp+F8h] [rbp-10h] BYREF
  void *callingProcessHandleForCapture; // [rsp+100h] [rbp-8h] BYREF
  unsigned __int64 v52[2]; // [rsp+108h] [rbp+0h] BYREF
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > > v53; // [rsp+118h] [rbp+10h] BYREF
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > > v54; // [rsp+128h] [rbp+20h] BYREF
  char v55; // [rsp+138h] [rbp+30h] BYREF
  char v56; // [rsp+148h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v57[14]; // [rsp+158h] [rbp+50h] BYREF
  void *retaddr; // [rsp+1F0h] [rbp+E8h]

  v52[1] = -2LL;
  phProcess = 0LL;
  v12 = CallerIdentity::GetCallingProcessHandle(0x100000u, RCC_ASSERT_IF_RUNTIMEBROKER, &phProcess);
  v13 = 0;
  if ( v12 < 0 )
    v13 = v12;
  if ( v13 >= 0 )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &result,
      appUserModelId,
      0xFFFFFFFFFFFFFFFFuLL);
    *(_OWORD *)&appUserModelIdLocal[8] = 0LL;
    Ptr = 0LL;
    m_ptr = result.m_ptr;
    if ( result.m_ptr )
    {
      v16 = std::make_shared<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
              (std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *)&v53,
              &result);
      Rep = 0LL;
      if ( &v55 != (char *)v16 )
      {
        Rep = v16->_Rep;
        v16->_Rep = 0LL;
        Ptr = v16->_Ptr;
        v16->_Ptr = 0LL;
      }
      *(_QWORD *)&appUserModelIdLocal[16] = Rep;
      v18 = Ptr;
      *(_QWORD *)&appUserModelIdLocal[8] = Ptr;
      if ( v53._Rep )
        std::_Ref_count_base::_Decref(v53._Rep);
      m_ptr = result.m_ptr;
    }
    else
    {
      Rep = *(std::_Ref_count_base **)&appUserModelIdLocal[16];
      v18 = *(SplashScreen::CBasicSplashScreenLayout **)&appUserModelIdLocal[8];
    }
    if ( m_ptr )
      CoTaskMemFree(m_ptr);
    if ( Ptr && v18->__vftable )
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > *)&windowFactoryMarshaled,
        contractId,
        0xFFFFFFFFFFFFFFFFuLL);
      *(_OWORD *)&appUserModelIdLocal[24] = 0LL;
      v19 = 0LL;
      v20 = windowFactoryMarshaled.m_marshal.ptr_;
      if ( windowFactoryMarshaled.m_marshal.ptr_ )
      {
        v21 = std::make_shared<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                (std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *)&v54,
                (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > *)&windowFactoryMarshaled);
        v22 = 0LL;
        if ( &v56 != (char *)v21 )
        {
          v22 = v21->_Rep;
          v21->_Rep = 0LL;
          v19 = v21->_Ptr;
          v21->_Ptr = 0LL;
        }
        *(_QWORD *)&appUserModelIdLocal[32] = v22;
        v23 = v19;
        *(_QWORD *)&appUserModelIdLocal[24] = v19;
        if ( v54._Rep )
          std::_Ref_count_base::_Decref(v54._Rep);
        v20 = windowFactoryMarshaled.m_marshal.ptr_;
      }
      else
      {
        v22 = *(std::_Ref_count_base **)&appUserModelIdLocal[32];
        v23 = *(SplashScreen::CBasicSplashScreenLayout **)&appUserModelIdLocal[24];
      }
      if ( v20 )
        CoTaskMemFree(v20);
      if ( v19 && v23->__vftable )
      {
        v43.ptr_ = 0LL;
        v44 = MK_STRONG;
        v49 = contractActivatedEventArgs;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
        v24 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                (CMarshaledInterface::CMarshalStream **)&v43,
                &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                &v49,
                &v44);
        v13 = v24;
        if ( v24 >= 0 )
        {
          contractActivatedEventArgsMarshaled.m_marshal.ptr_ = 0LL;
          v45 = MK_STRONG;
          v50 = callback;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&contractActivatedEventArgsMarshaled);
          v25 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                  &contractActivatedEventArgsMarshaled.m_marshal.ptr_,
                  &GUID_171fea36_96b5_4075_a9b5_b6ede42761bc,
                  &v50,
                  &v45);
          v13 = v25;
          if ( v25 >= 0 )
          {
            callbackMarshaled.m_marshal.ptr_ = 0LL;
            if ( legacyWindowFactory
              && (*(_DWORD *)appUserModelIdLocal = 2,
                  callingProcessHandleForCapture = legacyWindowFactory,
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&callbackMarshaled),
                  v26 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                          &callbackMarshaled.m_marshal.ptr_,
                          &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                          (IUnknown **)&callingProcessHandleForCapture,
                          (MARSHAL_KIND *)appUserModelIdLocal),
                  v13 = v26,
                  v26 < 0) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                0x20Au,
                "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
                v26);
            }
            else
            {
              LOBYTE(callbackProcessHandle.m_ptr) = 0;
              callingProcessHandle._obj = 0LL;
              wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
                (wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > *)&callingProcessHandle,
                0LL);
              ServerProcessHandle = IUnknown_GetServerProcessHandle(callback, v27, &callingProcessHandle._obj);
              obj = (char *)callingProcessHandle._obj;
              if ( ServerProcessHandle >= 0 )
                LOBYTE(callbackProcessHandle.m_ptr) = CheckIsDebuggerPresent(callingProcessHandle._obj);
              else
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  0x20Fu,
                  "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
                  ServerProcessHandle);
              if ( hostId )
                thisRef.ptr_ = *hostId;
              else
                thisRef.ptr_ = (HostedApplicationExperienceManager *)-1LL;
              *(_QWORD *)v48 = this;
              if ( this )
              {
                rawValue = this->refCount_.rawValue;
                while ( rawValue >= 0 )
                {
                  v31 = rawValue;
                  rawValue = _InterlockedCompareExchange64(
                               (volatile signed __int64 *)&this->refCount_,
                               rawValue + 1,
                               rawValue);
                  if ( v31 == rawValue )
                    goto LABEL_46;
                }
                _InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
LABEL_46:
                obj = (char *)callingProcessHandle._obj;
              }
              v52[0] = (unsigned __int64)phProcess;
              lambda_29e748752007521b1953b2222a783f11_::_lambda_29e748752007521b1953b2222a783f11__0(
                (HostedApplicationExperienceManager *const)v57,
                (HostedApplicationExperienceManager_vtbl *)this,
                v48,
                (const wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > > > *)&options,
                (const wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > > > *)&appUserModelIdLocal[8],
                (const wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > > > *)&appUserModelIdLocal[24],
                (const CMarshaledInterface *)&v43,
                &contractActivatedEventArgsMarshaled,
                (CImmersiveShellComponent::ISC_SERVICE **)&callbackMarshaled,
                v52,
                (const wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > > > *)&thisRef,
                (const CMarshaledInterface *)&callbackProcessHandle);
              v13 = Windows::Internal::ComTaskPool::QueueTask__lambda_29e748752007521b1953b2222a783f11___(v33, v32);
              lambda_29e748752007521b1953b2222a783f11_::__lambda_29e748752007521b1953b2222a783f11_(v57);
              if ( v13 >= 0 )
              {
                phProcess = 0LL;
                v13 = 0;
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  0x2CEu,
                  "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
                  v13);
              }
              if ( this )
              {
                *(_QWORD *)v48 = 0LL;
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release(this);
              }
              if ( (unsigned __int64)(obj - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
                CloseHandle(obj);
              Rep = *(std::_Ref_count_base **)&appUserModelIdLocal[16];
              v22 = *(std::_Ref_count_base **)&appUserModelIdLocal[32];
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&callbackMarshaled);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0x205u,
              "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
              v25);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&contractActivatedEventArgsMarshaled);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x202u,
            "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
            v24);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
      }
      else
      {
        v13 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x1FFu,
          "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          -2147024882);
      }
      if ( v22 )
        std::_Ref_count_base::_Decref(v22);
    }
    else
    {
      v13 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x1FCu,
        "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        -2147024882);
    }
    if ( Rep )
      std::_Ref_count_base::_Decref(Rep);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x1F8u,
      "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      v13);
  }
  v34 = (char *)phProcess;
  phProcess = 0LL;
  if ( (unsigned __int64)(v34 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v34);
  return (unsigned int)v13;
}
