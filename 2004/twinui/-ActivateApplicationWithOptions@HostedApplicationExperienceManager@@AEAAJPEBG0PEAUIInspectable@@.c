/*
 * XREFs of ?ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@W4ActivateApplicationForExperienceOptions@@1PEA_K@Z @ 0x180134D08
 * Callers:
 *     ?ActivateApplication@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@1@Z @ 0x180134C80 (-ActivateApplication@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHosted.c)
 *     ?ActivateApplicationForDesigner@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@@Z @ 0x180134CD0 (-ActivateApplicationForDesigner@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@.c)
 *     ?ActivateForCoreApplicationBridge@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@PEA_K@Z @ 0x180135300 (-ActivateForCoreApplicationBridge@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180039A3C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x180042C84 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18004A600 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18004E5F4 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18007029C (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIHostedApplicationExperienceManager@@UIImmersiveWindowMessageNotification@@UIHostedApplicationExperienceRecoveryInterop@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180087B10 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImm_ea_180087B10.c)
 *     ??$invoke@P6AHPEAX@ZAEAPEAX@wistd@@YAH$$QEAP6AHPEAX@ZAEAPEAX@Z @ 0x18009DD98 (--$invoke@P6AHPEAX@ZAEAPEAX@wistd@@YAH$$QEAP6AHPEAX@ZAEAPEAX@Z.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x180111B68 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_99576cb762be0b07b7f8daf2f385d329___ @ 0x18013183C (Windows--Internal--ComTaskPool--QueueTask__lambda_99576cb762be0b07b7f8daf2f385d329___.c)
 *     ??$make_shared@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@V12@@std@@YA?AV?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@0@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180132378 (--$make_shared@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFr.c)
 *     _lambda_99576cb762be0b07b7f8daf2f385d329_::_lambda_99576cb762be0b07b7f8daf2f385d329__0 @ 0x180132534 (_lambda_99576cb762be0b07b7f8daf2f385d329_--_lambda_99576cb762be0b07b7f8daf2f385d329__0.c)
 *     _lambda_99576cb762be0b07b7f8daf2f385d329_::__lambda_99576cb762be0b07b7f8daf2f385d329_ @ 0x180132850 (_lambda_99576cb762be0b07b7f8daf2f385d329_--__lambda_99576cb762be0b07b7f8daf2f385d329_.c)
 *     ?CheckIsDebuggerPresent@@YA_NPEAX@Z @ 0x180135528 (-CheckIsDebuggerPresent@@YA_NPEAX@Z.c)
 *     ?IUnknown_GetServerProcessHandle@@YAJPEAUIUnknown@@KPEAPEAX@Z @ 0x180136E5C (-IUnknown_GetServerProcessHandle@@YAJPEAUIUnknown@@KPEAPEAX@Z.c)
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
  __int64 v15; // r12
  const char *v16; // r9
  _QWORD *v17; // rbx
  void *v18; // rcx
  char *v19; // rax
  std::_Ref_count_base *v20; // r14
  _QWORD *v21; // rdi
  _QWORD *v22; // rdi
  void *v23; // rcx
  char *v24; // rax
  std::_Ref_count_base *v25; // rbx
  _QWORD *v26; // r15
  int v27; // eax
  int v28; // eax
  int v29; // eax
  unsigned int v30; // edx
  int ServerProcessHandle; // eax
  char *v32; // rbx
  volatile int *v33; // rdx
  signed __int64 v34; // rax
  signed __int64 v35; // rtt
  __int64 v36; // rax
  __int64 v37; // rcx
  char *v38; // rcx
  __int64 v40; // [rsp+68h] [rbp-A0h] BYREF
  HANDLE hProcess; // [rsp+70h] [rbp-98h] BYREF
  HANDLE hObject; // [rsp+78h] [rbp-90h] BYREF
  LPVOID pv; // [rsp+80h] [rbp-88h] BYREF
  LPVOID v44; // [rsp+88h] [rbp-80h] BYREF
  __int64 v45; // [rsp+90h] [rbp-78h] BYREF
  __int64 v46; // [rsp+98h] [rbp-70h] BYREF
  __int64 v47; // [rsp+A0h] [rbp-68h] BYREF
  int v48; // [rsp+A8h] [rbp-60h] BYREF
  int v49; // [rsp+B0h] [rbp-58h] BYREF
  int v50; // [rsp+B8h] [rbp-50h] BYREF
  int v51[4]; // [rsp+C0h] [rbp-48h] BYREF
  __int128 v52; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v53; // [rsp+E0h] [rbp-28h] BYREF
  IUnknown *v54; // [rsp+E8h] [rbp-20h] BYREF
  IUnknown *v55; // [rsp+F0h] [rbp-18h] BYREF
  IUnknown *v56; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v57; // [rsp+100h] [rbp-8h] BYREF
  HANDLE v58; // [rsp+108h] [rbp+0h] BYREF
  char *v59; // [rsp+110h] [rbp+8h] BYREF
  __int64 (__fastcall *v60[2])(_QWORD); // [rsp+118h] [rbp+10h] BYREF
  __int64 v61; // [rsp+128h] [rbp+20h] BYREF
  std::_Ref_count_base *v62; // [rsp+130h] [rbp+28h]
  __int64 v63; // [rsp+138h] [rbp+30h] BYREF
  std::_Ref_count_base *v64; // [rsp+140h] [rbp+38h]
  char v65; // [rsp+148h] [rbp+40h] BYREF
  char v66; // [rsp+158h] [rbp+50h] BYREF
  __int64 v67[14]; // [rsp+168h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  v60[1] = (__int64 (__fastcall *)(_QWORD))-2LL;
  hObject = 0LL;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x100000u, 0, &hObject);
  v14 = 0;
  if ( CallingProcessHandle < 0 )
    v14 = CallingProcessHandle;
  if ( v14 >= 0 )
  {
    v15 = -1LL;
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &pv,
      a2,
      0xFFFFFFFFFFFFFFFFuLL,
      v13);
    *(_OWORD *)v51 = 0LL;
    v17 = 0LL;
    v18 = pv;
    if ( pv )
    {
      v19 = (char *)std::make_shared<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                      &v61,
                      &pv);
      v20 = 0LL;
      if ( &v65 != v19 )
      {
        v20 = (std::_Ref_count_base *)*((_QWORD *)v19 + 1);
        *((_QWORD *)v19 + 1) = 0LL;
        v17 = *(_QWORD **)v19;
        *(_QWORD *)v19 = 0LL;
      }
      *(_QWORD *)&v51[2] = v20;
      v21 = v17;
      *(_QWORD *)v51 = v17;
      if ( v62 )
        std::_Ref_count_base::_Decref(v62);
      v18 = pv;
    }
    else
    {
      v20 = *(std::_Ref_count_base **)&v51[2];
      v21 = *(_QWORD **)v51;
    }
    if ( v18 )
      CoTaskMemFree(v18);
    if ( v17 && *v21 )
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v44,
        a3,
        0xFFFFFFFFFFFFFFFFuLL,
        v16);
      v52 = 0LL;
      v22 = 0LL;
      v23 = v44;
      if ( v44 )
      {
        v24 = (char *)std::make_shared<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                        &v63,
                        &v44);
        v25 = 0LL;
        if ( &v66 != v24 )
        {
          v25 = (std::_Ref_count_base *)*((_QWORD *)v24 + 1);
          *((_QWORD *)v24 + 1) = 0LL;
          v22 = *(_QWORD **)v24;
          *(_QWORD *)v24 = 0LL;
        }
        *((_QWORD *)&v52 + 1) = v25;
        v26 = v22;
        *(_QWORD *)&v52 = v22;
        if ( v64 )
          std::_Ref_count_base::_Decref(v64);
        v23 = v44;
      }
      else
      {
        v25 = (std::_Ref_count_base *)*((_QWORD *)&v52 + 1);
        v26 = (_QWORD *)v52;
      }
      if ( v23 )
        CoTaskMemFree(v23);
      if ( v22 && *v26 )
      {
        v47 = 0LL;
        v48 = 2;
        v54 = a4;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
        v27 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                &v47,
                &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                &v54,
                &v48);
        v14 = v27;
        if ( v27 >= 0 )
        {
          v46 = 0LL;
          v49 = 2;
          v55 = a5;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
          v28 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                  &v46,
                  &GUID_171fea36_96b5_4075_a9b5_b6ede42761bc,
                  &v55,
                  &v49);
          v14 = v28;
          if ( v28 >= 0 )
          {
            v45 = 0LL;
            if ( a7
              && (v50 = 2,
                  v56 = a7,
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45),
                  v29 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                          &v45,
                          &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                          &v56,
                          &v50),
                  v14 = v29,
                  v29 < 0) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x20A,
                (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
                (const char *)(unsigned int)v29);
            }
            else
            {
              LOBYTE(v40) = 0;
              hProcess = 0LL;
              wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
                &hProcess,
                0LL);
              ServerProcessHandle = IUnknown_GetServerProcessHandle(a5, v30, &hProcess);
              v32 = (char *)hProcess;
              if ( ServerProcessHandle >= 0 )
                LOBYTE(v40) = CheckIsDebuggerPresent(hProcess);
              else
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x20F,
                  (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
                  (const char *)(unsigned int)ServerProcessHandle);
              if ( a8 )
                v15 = *a8;
              v57 = v15;
              v53 = a1;
              if ( a1 )
              {
                v34 = *(_QWORD *)(a1 + 192);
                while ( v34 >= 0 )
                {
                  if ( (_DWORD)v34 != 0x7FFFFFFF )
                  {
                    v35 = v34;
                    v34 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 192), v34 + 1, v34);
                    if ( v35 != v34 )
                      continue;
                  }
                  goto LABEL_46;
                }
                Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
                  (Microsoft::WRL::Details *)(2 * v34 + 16),
                  v33);
LABEL_46:
                v32 = (char *)hProcess;
              }
              v58 = hObject;
              v36 = lambda_99576cb762be0b07b7f8daf2f385d329_::_lambda_99576cb762be0b07b7f8daf2f385d329__0(
                      (__int64)v67,
                      a1,
                      &v53,
                      &a6,
                      (__int64 *)v51,
                      (__int64 *)&v52,
                      &v47,
                      &v46,
                      &v45,
                      &v58,
                      &v57,
                      &v40);
              v14 = Windows::Internal::ComTaskPool::QueueTask__lambda_99576cb762be0b07b7f8daf2f385d329___(v37, v36);
              lambda_99576cb762be0b07b7f8daf2f385d329_::__lambda_99576cb762be0b07b7f8daf2f385d329_(v67);
              if ( v14 >= 0 )
              {
                hObject = 0LL;
                v14 = 0;
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x2D4,
                  (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
                  (const char *)(unsigned int)v14);
              }
              if ( a1 )
              {
                v53 = 0LL;
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release(a1);
              }
              if ( (unsigned __int64)(v32 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
              {
                v59 = v32;
                v60[0] = (__int64 (__fastcall *)(_QWORD))CloseHandle;
                wistd::invoke<int (*)(void *),void * &>(v60, &v59);
              }
              v20 = *(std::_Ref_count_base **)&v51[2];
              v25 = (std::_Ref_count_base *)*((_QWORD *)&v52 + 1);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x205,
              (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
              (const char *)(unsigned int)v28);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x202,
            (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
            (const char *)(unsigned int)v27);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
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
      if ( v25 )
        std::_Ref_count_base::_Decref(v25);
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
    if ( v20 )
      std::_Ref_count_base::_Decref(v20);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F8,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v14);
  }
  v38 = (char *)hObject;
  hObject = 0LL;
  if ( (unsigned __int64)(v38 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v38);
  return (unsigned int)v14;
}
