/*
 * XREFs of ?ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@W4ActivateApplicationForExperienceOptions@@1PEA_K@Z @ 0x180113568
 * Callers:
 *     ?ActivateApplication@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@1@Z @ 0x1801134E0 (-ActivateApplication@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHosted.c)
 *     ?ActivateApplicationForDesigner@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@@Z @ 0x180113530 (-ActivateApplicationForDesigner@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@.c)
 *     ?ActivateForCoreApplicationBridge@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@PEA_K@Z @ 0x180113B90 (-ActivateForCoreApplicationBridge@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x180018D9C (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180021F48 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180041CF0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x180055B28 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800758AC (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIHostedApplicationExperienceManager@@UIImmersiveWindowMessageNotification@@UIHostedApplicationExperienceRecoveryInterop@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180081200 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImm_ea_180081200.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1800F180C (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_9538244729f8296114e3973c16f93e07___ @ 0x180110364 (Windows--Internal--ComTaskPool--QueueTask__lambda_9538244729f8296114e3973c16f93e07___.c)
 *     ??$make_shared@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@V12@@std@@YA?AV?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@0@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180110D00 (--$make_shared@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFr.c)
 *     _lambda_9538244729f8296114e3973c16f93e07_::_lambda_9538244729f8296114e3973c16f93e07__0 @ 0x180110EB8 (_lambda_9538244729f8296114e3973c16f93e07_--_lambda_9538244729f8296114e3973c16f93e07__0.c)
 *     _lambda_9538244729f8296114e3973c16f93e07_::__lambda_9538244729f8296114e3973c16f93e07_ @ 0x1801112A0 (_lambda_9538244729f8296114e3973c16f93e07_--__lambda_9538244729f8296114e3973c16f93e07_.c)
 *     ?CheckIsDebuggerPresent@@YA_NPEAX@Z @ 0x180113DAC (-CheckIsDebuggerPresent@@YA_NPEAX@Z.c)
 *     ?IUnknown_GetServerProcessHandle@@YAJPEAUIUnknown@@KPEAPEAX@Z @ 0x180115520 (-IUnknown_GetServerProcessHandle@@YAJPEAUIUnknown@@KPEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=34
__int64 __fastcall HostedApplicationExperienceManager::ActivateApplicationWithOptions(
        __int64 a1,
        char *a2,
        char *a3,
        IUnknown *a4,
        IUnknown *a5,
        int a6,
        IUnknown *a7,
        __int64 *a8)
{
  int CallingProcessHandle; // eax
  int v13; // edi
  __int64 v14; // r12
  _QWORD *v15; // rax
  _QWORD *v16; // rbx
  void *v17; // rcx
  char *v18; // rax
  std::_Ref_count_base *v19; // r15
  _QWORD *v20; // rdi
  __int64 v21; // rax
  __int64 v22; // rbx
  void *v23; // rcx
  __int64 *v24; // rax
  __int128 v25; // rdi
  int v26; // eax
  int v27; // eax
  int v28; // eax
  unsigned int v29; // edx
  int ServerProcessHandle; // eax
  char *v31; // rbx
  volatile int *v32; // rdx
  signed __int64 v33; // rax
  signed __int64 v34; // rtt
  __int64 v35; // rax
  __int64 v36; // rcx
  char *v37; // rcx
  __int64 v39; // [rsp+68h] [rbp-A0h] BYREF
  HANDLE hObject; // [rsp+70h] [rbp-98h] BYREF
  __int64 v41; // [rsp+78h] [rbp-90h] BYREF
  __int64 v42; // [rsp+80h] [rbp-88h] BYREF
  __int64 v43; // [rsp+88h] [rbp-80h] BYREF
  HANDLE v44; // [rsp+90h] [rbp-78h] BYREF
  LPVOID pv; // [rsp+98h] [rbp-70h] BYREF
  LPVOID v46; // [rsp+A0h] [rbp-68h] BYREF
  int v47; // [rsp+A8h] [rbp-60h] BYREF
  int v48; // [rsp+B0h] [rbp-58h] BYREF
  int v49; // [rsp+B8h] [rbp-50h] BYREF
  int v50[4]; // [rsp+C0h] [rbp-48h] BYREF
  __int128 v51; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v52; // [rsp+E0h] [rbp-28h] BYREF
  IUnknown *v53; // [rsp+E8h] [rbp-20h] BYREF
  IUnknown *v54; // [rsp+F0h] [rbp-18h] BYREF
  IUnknown *v55; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v56; // [rsp+100h] [rbp-8h] BYREF
  _QWORD v57[2]; // [rsp+108h] [rbp+0h] BYREF
  __int64 v58; // [rsp+118h] [rbp+10h] BYREF
  std::_Ref_count_base *v59; // [rsp+120h] [rbp+18h]
  __int64 v60; // [rsp+128h] [rbp+20h] BYREF
  std::_Ref_count_base *v61; // [rsp+130h] [rbp+28h]
  char v62; // [rsp+138h] [rbp+30h] BYREF
  char v63; // [rsp+148h] [rbp+40h] BYREF
  __int64 v64[14]; // [rsp+158h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  v57[1] = -2LL;
  v44 = 0LL;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x100000u, 0, &v44);
  v13 = 0;
  if ( CallingProcessHandle < 0 )
    v13 = CallingProcessHandle;
  if ( v13 >= 0 )
  {
    v14 = -1LL;
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
      &pv,
      a2,
      0xFFFFFFFFFFFFFFFFuLL);
    *(_OWORD *)v50 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v17 = pv;
    if ( pv )
    {
      v18 = (char *)std::make_shared<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
                      &v58,
                      &pv);
      v19 = 0LL;
      if ( &v62 != v18 )
      {
        v19 = (std::_Ref_count_base *)*((_QWORD *)v18 + 1);
        *((_QWORD *)v18 + 1) = 0LL;
        v16 = *(_QWORD **)v18;
        *(_QWORD *)v18 = 0LL;
      }
      *(_QWORD *)&v50[2] = v19;
      v20 = v16;
      *(_QWORD *)v50 = v16;
      v15 = v16;
      if ( v59 )
      {
        std::_Ref_count_base::_Decref(v59);
        v15 = v16;
      }
      v17 = pv;
    }
    else
    {
      v19 = *(std::_Ref_count_base **)&v50[2];
      v20 = *(_QWORD **)v50;
    }
    if ( v17 )
    {
      CoTaskMemFree(v17);
      v15 = v16;
    }
    if ( v15 && *v20 )
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
        &v46,
        a3,
        0xFFFFFFFFFFFFFFFFuLL);
      v51 = 0LL;
      v21 = 0LL;
      v22 = 0LL;
      v23 = v46;
      if ( v46 )
      {
        v24 = std::make_shared<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
                &v60,
                &v46);
        *((_QWORD *)&v25 + 1) = 0LL;
        if ( &v63 != (char *)v24 )
        {
          *((_QWORD *)&v25 + 1) = v24[1];
          v24[1] = 0LL;
          v22 = *v24;
          *v24 = 0LL;
        }
        *((_QWORD *)&v51 + 1) = *((_QWORD *)&v25 + 1);
        *(_QWORD *)&v25 = v22;
        *(_QWORD *)&v51 = v22;
        v21 = v22;
        if ( v61 )
        {
          std::_Ref_count_base::_Decref(v61);
          v21 = v22;
        }
        v23 = v46;
      }
      else
      {
        v25 = v51;
      }
      if ( v23 )
      {
        CoTaskMemFree(v23);
        v21 = v22;
      }
      if ( v21 && *(_QWORD *)v25 )
      {
        v43 = 0LL;
        v47 = 2;
        v53 = a4;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
        v26 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                &v43,
                &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                &v53,
                &v47);
        v13 = v26;
        if ( v26 >= 0 )
        {
          v42 = 0LL;
          v48 = 2;
          v54 = a5;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
          v27 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                  &v42,
                  &GUID_171fea36_96b5_4075_a9b5_b6ede42761bc,
                  &v54,
                  &v48);
          v13 = v27;
          if ( v27 >= 0 )
          {
            v41 = 0LL;
            if ( a7
              && (v49 = 2,
                  v55 = a7,
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41),
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41),
                  v28 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                          &v41,
                          &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                          &v55,
                          &v49),
                  v13 = v28,
                  v28 < 0) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x209,
                (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
                (const char *)(unsigned int)v28);
            }
            else
            {
              LOBYTE(v39) = 0;
              hObject = 0LL;
              wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
                &hObject,
                0LL);
              ServerProcessHandle = IUnknown_GetServerProcessHandle(a5, v29, &hObject);
              v31 = (char *)hObject;
              if ( ServerProcessHandle >= 0 )
                LOBYTE(v39) = CheckIsDebuggerPresent(hObject);
              else
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x20E,
                  (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
                  (const char *)(unsigned int)ServerProcessHandle);
              if ( a8 )
                v14 = *a8;
              v56 = v14;
              v52 = a1;
              if ( a1 )
              {
                v33 = *(_QWORD *)(a1 + 192);
                while ( v33 >= 0 )
                {
                  if ( (_DWORD)v33 != 0x7FFFFFFF )
                  {
                    v34 = v33;
                    v33 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 192), v33 + 1, v33);
                    if ( v34 != v33 )
                      continue;
                  }
                  goto LABEL_46;
                }
                Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
                  (Microsoft::WRL::Details *)(2 * v33 + 16),
                  v32);
LABEL_46:
                v31 = (char *)hObject;
              }
              v57[0] = v44;
              v35 = lambda_9538244729f8296114e3973c16f93e07_::_lambda_9538244729f8296114e3973c16f93e07__0(
                      (__int64)v64,
                      a1,
                      &v52,
                      &a6,
                      (__int64 *)v50,
                      (__int64 *)&v51,
                      &v43,
                      &v42,
                      &v41,
                      v57,
                      &v56,
                      &v39);
              v13 = Windows::Internal::ComTaskPool::QueueTask__lambda_9538244729f8296114e3973c16f93e07___(v36, v35);
              lambda_9538244729f8296114e3973c16f93e07_::__lambda_9538244729f8296114e3973c16f93e07_(v64);
              if ( v13 >= 0 )
              {
                v44 = 0LL;
                v13 = 0;
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x2C7,
                  (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
                  (const char *)(unsigned int)v13);
              }
              if ( a1 )
              {
                v52 = 0LL;
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release(a1);
              }
              if ( (unsigned __int64)(v31 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
                CloseHandle(v31);
              v19 = *(std::_Ref_count_base **)&v50[2];
              *((_QWORD *)&v25 + 1) = *((_QWORD *)&v51 + 1);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x204,
              (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
              (const char *)(unsigned int)v27);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x201,
            (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
            (const char *)(unsigned int)v26);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
      }
      else
      {
        v13 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1FE,
          (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          (const char *)0x8007000ELL);
      }
      if ( *((_QWORD *)&v25 + 1) )
        std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v25 + 1));
    }
    else
    {
      v13 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1FB,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)0x8007000ELL);
    }
    if ( v19 )
      std::_Ref_count_base::_Decref(v19);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F7,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v13);
  }
  v37 = (char *)v44;
  v44 = 0LL;
  if ( (unsigned __int64)(v37 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v37);
  return (unsigned int)v13;
}
