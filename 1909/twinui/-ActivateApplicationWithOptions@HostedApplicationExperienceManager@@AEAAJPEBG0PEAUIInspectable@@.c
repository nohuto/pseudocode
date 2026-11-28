/*
 * XREFs of ?ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@W4ActivateApplicationForExperienceOptions@@1PEA_K@Z @ 0x180135A48
 * Callers:
 *     ?ActivateApplication@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@1@Z @ 0x1801359C0 (-ActivateApplication@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHosted.c)
 *     ?ActivateApplicationForDesigner@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@@Z @ 0x180135A10 (-ActivateApplicationForDesigner@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@.c)
 *     ?ActivateForCoreApplicationBridge@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@PEA_K@Z @ 0x180136030 (-ActivateForCoreApplicationBridge@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18001B1EC (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800324B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x1800356C0 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18003C024 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18004F020 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIHostedApplicationExperienceManager@@UIImmersiveWindowMessageNotification@@UIHostedApplicationExperienceRecoveryInterop@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180078AB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImm_ea_180078AB0.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1801141DC (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_29e748752007521b1953b2222a783f11___ @ 0x1801326E0 (Windows--Internal--ComTaskPool--QueueTask__lambda_29e748752007521b1953b2222a783f11___.c)
 *     ??$make_shared@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@V12@@std@@YA?AV?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@0@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180133180 (--$make_shared@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFr.c)
 *     _lambda_29e748752007521b1953b2222a783f11_::_lambda_29e748752007521b1953b2222a783f11__0 @ 0x180133338 (_lambda_29e748752007521b1953b2222a783f11_--_lambda_29e748752007521b1953b2222a783f11__0.c)
 *     _lambda_29e748752007521b1953b2222a783f11_::__lambda_29e748752007521b1953b2222a783f11_ @ 0x1801336B0 (_lambda_29e748752007521b1953b2222a783f11_--__lambda_29e748752007521b1953b2222a783f11_.c)
 *     ?CheckIsDebuggerPresent@@YA_NPEAX@Z @ 0x18013624C (-CheckIsDebuggerPresent@@YA_NPEAX@Z.c)
 *     ?IUnknown_GetServerProcessHandle@@YAJPEAUIUnknown@@KPEAPEAX@Z @ 0x180137A50 (-IUnknown_GetServerProcessHandle@@YAJPEAUIUnknown@@KPEAPEAX@Z.c)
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
  const char *v13; // r9
  int v14; // edi
  const char *v15; // r9
  _QWORD *v16; // rbx
  void *v17; // rcx
  char *v18; // rax
  std::_Ref_count_base *v19; // r15
  _QWORD *v20; // rdi
  __int64 v21; // rbx
  void *v22; // rcx
  __int64 *v23; // rax
  __int128 v24; // rdi
  int v25; // eax
  int v26; // eax
  int v27; // eax
  unsigned int v28; // edx
  int ServerProcessHandle; // eax
  char *v30; // rbx
  volatile int *v31; // rdx
  signed __int64 v32; // rax
  signed __int64 v33; // rtt
  __int64 v34; // rax
  __int64 v35; // rcx
  char *v36; // rcx
  __int64 v38; // [rsp+68h] [rbp-A0h] BYREF
  HANDLE hObject; // [rsp+70h] [rbp-98h] BYREF
  HANDLE v40; // [rsp+78h] [rbp-90h] BYREF
  LPVOID pv; // [rsp+80h] [rbp-88h] BYREF
  LPVOID v42; // [rsp+88h] [rbp-80h] BYREF
  __int64 v43; // [rsp+90h] [rbp-78h] BYREF
  __int64 v44; // [rsp+98h] [rbp-70h] BYREF
  __int64 v45; // [rsp+A0h] [rbp-68h] BYREF
  int v46; // [rsp+A8h] [rbp-60h] BYREF
  int v47; // [rsp+B0h] [rbp-58h] BYREF
  int v48; // [rsp+B8h] [rbp-50h] BYREF
  int v49[4]; // [rsp+C0h] [rbp-48h] BYREF
  __int128 v50; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v51; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v52; // [rsp+E8h] [rbp-20h] BYREF
  IUnknown *v53; // [rsp+F0h] [rbp-18h] BYREF
  IUnknown *v54; // [rsp+F8h] [rbp-10h] BYREF
  IUnknown *v55; // [rsp+100h] [rbp-8h] BYREF
  _QWORD v56[2]; // [rsp+108h] [rbp+0h] BYREF
  __int64 v57; // [rsp+118h] [rbp+10h] BYREF
  std::_Ref_count_base *v58; // [rsp+120h] [rbp+18h]
  __int64 v59; // [rsp+128h] [rbp+20h] BYREF
  std::_Ref_count_base *v60; // [rsp+130h] [rbp+28h]
  char v61; // [rsp+138h] [rbp+30h] BYREF
  char v62; // [rsp+148h] [rbp+40h] BYREF
  __int64 v63[14]; // [rsp+158h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  v56[1] = -2LL;
  v40 = 0LL;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x100000u, 0, &v40);
  v14 = 0;
  if ( CallingProcessHandle < 0 )
    v14 = CallingProcessHandle;
  if ( v14 >= 0 )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &pv,
      a2,
      0xFFFFFFFFFFFFFFFFuLL,
      v13);
    *(_OWORD *)v49 = 0LL;
    v16 = 0LL;
    v17 = pv;
    if ( pv )
    {
      v18 = (char *)std::make_shared<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                      &v57,
                      &pv);
      v19 = 0LL;
      if ( &v61 != v18 )
      {
        v19 = (std::_Ref_count_base *)*((_QWORD *)v18 + 1);
        *((_QWORD *)v18 + 1) = 0LL;
        v16 = *(_QWORD **)v18;
        *(_QWORD *)v18 = 0LL;
      }
      *(_QWORD *)&v49[2] = v19;
      v20 = v16;
      *(_QWORD *)v49 = v16;
      if ( v58 )
        std::_Ref_count_base::_Decref(v58);
      v17 = pv;
    }
    else
    {
      v19 = *(std::_Ref_count_base **)&v49[2];
      v20 = *(_QWORD **)v49;
    }
    if ( v17 )
      CoTaskMemFree(v17);
    if ( v16 && *v20 )
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v42,
        a3,
        0xFFFFFFFFFFFFFFFFuLL,
        v15);
      v50 = 0LL;
      v21 = 0LL;
      v22 = v42;
      if ( v42 )
      {
        v23 = std::make_shared<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                &v59,
                &v42);
        *((_QWORD *)&v24 + 1) = 0LL;
        if ( &v62 != (char *)v23 )
        {
          *((_QWORD *)&v24 + 1) = v23[1];
          v23[1] = 0LL;
          v21 = *v23;
          *v23 = 0LL;
        }
        *((_QWORD *)&v50 + 1) = *((_QWORD *)&v24 + 1);
        *(_QWORD *)&v24 = v21;
        *(_QWORD *)&v50 = v21;
        if ( v60 )
          std::_Ref_count_base::_Decref(v60);
        v22 = v42;
      }
      else
      {
        v24 = v50;
      }
      if ( v22 )
        CoTaskMemFree(v22);
      if ( v21 && *(_QWORD *)v24 )
      {
        v45 = 0LL;
        v46 = 2;
        v53 = a4;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
        v25 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                &v45,
                &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                &v53,
                &v46);
        v14 = v25;
        if ( v25 >= 0 )
        {
          v44 = 0LL;
          v47 = 2;
          v54 = a5;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
          v26 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                  &v44,
                  &GUID_171fea36_96b5_4075_a9b5_b6ede42761bc,
                  &v54,
                  &v47);
          v14 = v26;
          if ( v26 >= 0 )
          {
            v43 = 0LL;
            if ( a7
              && (v48 = 2,
                  v55 = a7,
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43),
                  v27 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                          &v43,
                          &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                          &v55,
                          &v48),
                  v14 = v27,
                  v27 < 0) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x20A,
                (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
                (const char *)(unsigned int)v27);
            }
            else
            {
              LOBYTE(v38) = 0;
              hObject = 0LL;
              wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
                &hObject,
                0LL);
              ServerProcessHandle = IUnknown_GetServerProcessHandle(a5, v28, &hObject);
              v30 = (char *)hObject;
              if ( ServerProcessHandle >= 0 )
                LOBYTE(v38) = CheckIsDebuggerPresent(hObject);
              else
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x20F,
                  (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
                  (const char *)(unsigned int)ServerProcessHandle);
              if ( a8 )
                v51 = *a8;
              else
                v51 = -1LL;
              v52 = a1;
              if ( a1 )
              {
                v32 = *(_QWORD *)(a1 + 192);
                while ( v32 >= 0 )
                {
                  if ( (_DWORD)v32 != 0x7FFFFFFF )
                  {
                    v33 = v32;
                    v32 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 192), v32 + 1, v32);
                    if ( v33 != v32 )
                      continue;
                  }
                  goto LABEL_47;
                }
                Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
                  (Microsoft::WRL::Details *)(2 * v32 + 16),
                  v31);
LABEL_47:
                v30 = (char *)hObject;
              }
              v56[0] = v40;
              v34 = lambda_29e748752007521b1953b2222a783f11_::_lambda_29e748752007521b1953b2222a783f11__0(
                      (__int64)v63,
                      a1,
                      &v52,
                      &a6,
                      (__int64 *)v49,
                      (__int64 *)&v50,
                      &v45,
                      &v44,
                      &v43,
                      v56,
                      &v51,
                      &v38);
              v14 = Windows::Internal::ComTaskPool::QueueTask__lambda_29e748752007521b1953b2222a783f11___(v35, v34);
              lambda_29e748752007521b1953b2222a783f11_::__lambda_29e748752007521b1953b2222a783f11_(v63);
              if ( v14 >= 0 )
              {
                v40 = 0LL;
                v14 = 0;
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x2CE,
                  (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
                  (const char *)(unsigned int)v14);
              }
              if ( a1 )
              {
                v52 = 0LL;
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release(a1);
              }
              if ( (unsigned __int64)(v30 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
                CloseHandle(v30);
              v19 = *(std::_Ref_count_base **)&v49[2];
              *((_QWORD *)&v24 + 1) = *((_QWORD *)&v50 + 1);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x205,
              (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
              (const char *)(unsigned int)v26);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x202,
            (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
            (const char *)(unsigned int)v25);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
      }
      else
      {
        v14 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1FF,
          (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          (const char *)0x8007000ELL);
      }
      if ( *((_QWORD *)&v24 + 1) )
        std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v24 + 1));
    }
    else
    {
      v14 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1FC,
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
      (void *)0x1F8,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v14);
  }
  v36 = (char *)v40;
  v40 = 0LL;
  if ( (unsigned __int64)(v36 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v36);
  return (unsigned int)v14;
}
