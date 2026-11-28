/*
 * XREFs of ?ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@W4ActivateApplicationForExperienceOptions@@1PEA_K@Z @ 0x1800BD700
 * Callers:
 *     ?ActivateApplication@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@1@Z @ 0x1800BD690 (-ActivateApplication@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHosted.c)
 *     ?ActivateApplicationForDesigner@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@@Z @ 0x1800BD6D0 (-ActivateApplicationForDesigner@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@.c)
 *     ?ActivateForCoreApplicationBridge@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@PEA_K@Z @ 0x1800BDD10 (-ActivateForCoreApplicationBridge@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18000B888 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180034BF4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x180055598 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18009C3A8 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_9538244729f8296114e3973c16f93e07___ @ 0x1800BA1EC (Windows--Internal--ComTaskPool--QueueTask__lambda_9538244729f8296114e3973c16f93e07___.c)
 *     ??$make_shared@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@V12@@std@@YA?AV?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@0@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1800BACBC (--$make_shared@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFr.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800BAD78 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     _lambda_9538244729f8296114e3973c16f93e07_::_lambda_9538244729f8296114e3973c16f93e07__0 @ 0x1800BAF34 (_lambda_9538244729f8296114e3973c16f93e07_--_lambda_9538244729f8296114e3973c16f93e07__0.c)
 *     _lambda_9538244729f8296114e3973c16f93e07_::__lambda_9538244729f8296114e3973c16f93e07_ @ 0x1800BB4EC (_lambda_9538244729f8296114e3973c16f93e07_--__lambda_9538244729f8296114e3973c16f93e07_.c)
 *     ?CheckIsDebuggerPresent@@YA_NPEAX@Z @ 0x1800BE0B0 (-CheckIsDebuggerPresent@@YA_NPEAX@Z.c)
 *     ?IUnknown_GetServerProcessHandle@@YAJPEAUIUnknown@@KPEAPEAX@Z @ 0x1800BF7DC (-IUnknown_GetServerProcessHandle@@YAJPEAUIUnknown@@KPEAPEAX@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIHostedApplicationExperienceManager@@UIImmersiveWindowMessageNotification@@UIHostedApplicationExperienceRecoveryInterop@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C0B00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImm_ea_1800C0B00.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKPEAPEAX@Z @ 0x1803C9F60 (-GetCallingProcessHandle@CallerIdentity@@YAJKPEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=36
__int64 HostedApplicationExperienceManager::ActivateApplicationWithOptions(
        __int64 a1,
        char *a2,
        void **a3,
        __int64 a4,
        struct IUnknown *a5,
        ...)
{
  int CallingProcessHandle; // eax
  int v9; // edi
  __int64 v10; // r13
  _QWORD *v11; // rax
  _QWORD *v12; // rbx
  void *v13; // rcx
  char *v14; // rax
  std::_Ref_count_base *v15; // r15
  _QWORD *v16; // rdi
  char v17; // r12
  __int64 v19; // rax
  __int64 v20; // rbx
  void *v21; // rcx
  __int64 *v22; // rax
  __int128 v23; // rdi
  int v24; // eax
  int v25; // eax
  int v26; // eax
  unsigned int v27; // edx
  int ServerProcessHandle; // eax
  char *v29; // rbx
  volatile int *v30; // rdx
  signed __int64 v31; // rax
  signed __int64 v32; // rtt
  __int64 v33; // rax
  __int64 v34; // rcx
  char *v35; // rcx
  __int64 v37; // [rsp+68h] [rbp-A0h] BYREF
  HANDLE hObject; // [rsp+70h] [rbp-98h] BYREF
  __int64 v39; // [rsp+78h] [rbp-90h] BYREF
  __int64 v40; // [rsp+80h] [rbp-88h] BYREF
  __int64 v41; // [rsp+88h] [rbp-80h] BYREF
  HANDLE v42; // [rsp+90h] [rbp-78h] BYREF
  LPVOID pv; // [rsp+98h] [rbp-70h] BYREF
  LPVOID v44; // [rsp+A0h] [rbp-68h] BYREF
  unsigned int v45; // [rsp+A8h] [rbp-60h] BYREF
  unsigned int v46; // [rsp+B0h] [rbp-58h] BYREF
  unsigned int v47; // [rsp+B8h] [rbp-50h] BYREF
  int v48[4]; // [rsp+C0h] [rbp-48h] BYREF
  __int128 v49; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v50; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v51; // [rsp+E8h] [rbp-20h] BYREF
  struct IUnknown *v52; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v53; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v54; // [rsp+100h] [rbp-8h] BYREF
  _QWORD v55[2]; // [rsp+108h] [rbp+0h] BYREF
  __int64 v56; // [rsp+118h] [rbp+10h] BYREF
  std::_Ref_count_base *v57; // [rsp+120h] [rbp+18h]
  __int64 v58; // [rsp+128h] [rbp+20h] BYREF
  std::_Ref_count_base *v59; // [rsp+130h] [rbp+28h]
  char v60; // [rsp+138h] [rbp+30h] BYREF
  char v61; // [rsp+148h] [rbp+40h] BYREF
  __int64 v62[14]; // [rsp+158h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]
  __int64 v65; // [rsp+220h] [rbp+118h] BYREF
  va_list va; // [rsp+220h] [rbp+118h]
  __int64 v67; // [rsp+228h] [rbp+120h]
  __int64 *v68; // [rsp+230h] [rbp+128h]
  va_list va1; // [rsp+238h] [rbp+130h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v65 = va_arg(va1, _QWORD);
  v67 = va_arg(va1, _QWORD);
  v68 = va_arg(va1, __int64 *);
  v55[1] = -2LL;
  v42 = 0LL;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle((CallerIdentity *)0x100000, (unsigned int)&v42, a3);
  v9 = CallingProcessHandle;
  if ( CallingProcessHandle >= 0 )
  {
    v10 = -1LL;
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
      &pv,
      a2,
      0xFFFFFFFFFFFFFFFFuLL);
    *(_OWORD *)v48 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    v13 = pv;
    if ( pv )
    {
      v14 = (char *)std::make_shared<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
                      &v56,
                      &pv);
      v15 = 0LL;
      if ( &v60 != v14 )
      {
        v15 = (std::_Ref_count_base *)*((_QWORD *)v14 + 1);
        *((_QWORD *)v14 + 1) = 0LL;
        v12 = *(_QWORD **)v14;
        *(_QWORD *)v14 = 0LL;
      }
      *(_QWORD *)&v48[2] = v15;
      v16 = v12;
      *(_QWORD *)v48 = v12;
      v11 = v12;
      if ( v57 )
      {
        std::_Ref_count_base::_Decref(v57);
        v11 = v12;
      }
      v13 = pv;
    }
    else
    {
      v15 = *(std::_Ref_count_base **)&v48[2];
      v16 = *(_QWORD **)v48;
    }
    if ( v13 )
    {
      CoTaskMemFree(v13);
      v11 = v12;
    }
    v17 = 1;
    if ( !v11 || !*v16 )
    {
      v9 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        507LL,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)0x8007000ELL);
    }
    else
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
        &v44,
        (char *)a3,
        0xFFFFFFFFFFFFFFFFuLL);
      v49 = 0LL;
      v19 = 0LL;
      v20 = 0LL;
      v21 = v44;
      if ( v44 )
      {
        v22 = std::make_shared<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
                &v58,
                &v44);
        *((_QWORD *)&v23 + 1) = 0LL;
        if ( &v61 != (char *)v22 )
        {
          *((_QWORD *)&v23 + 1) = v22[1];
          v22[1] = 0LL;
          v20 = *v22;
          *v22 = 0LL;
        }
        *((_QWORD *)&v49 + 1) = *((_QWORD *)&v23 + 1);
        *(_QWORD *)&v23 = v20;
        *(_QWORD *)&v49 = v20;
        v19 = v20;
        if ( v59 )
        {
          std::_Ref_count_base::_Decref(v59);
          v19 = v20;
        }
        v21 = v44;
      }
      else
      {
        v23 = v49;
      }
      if ( v21 )
      {
        CoTaskMemFree(v21);
        v19 = v20;
      }
      if ( v19 && *(_QWORD *)v23 )
        v17 = 0;
      if ( v17 )
      {
        v9 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          510LL,
          (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          (const char *)0x8007000ELL);
      }
      else
      {
        v41 = 0LL;
        v45 = 2;
        v51 = a4;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v41);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v41);
        v24 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                &v41,
                (__int64)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                &v51,
                &v45);
        v9 = v24;
        if ( v24 >= 0 )
        {
          v40 = 0LL;
          v46 = 2;
          v52 = a5;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v40);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v40);
          v25 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                  &v40,
                  (__int64)&GUID_171fea36_96b5_4075_a9b5_b6ede42761bc,
                  &v52,
                  &v46);
          v9 = v25;
          if ( v25 >= 0 )
          {
            v39 = 0LL;
            if ( v67
              && (v47 = 2,
                  v53 = v67,
                  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v39),
                  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v39),
                  v26 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                          &v39,
                          (__int64)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                          &v53,
                          &v47),
                  v9 = v26,
                  v26 < 0) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                521LL,
                (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
                (const char *)(unsigned int)v26);
            }
            else
            {
              LOBYTE(v37) = 0;
              hObject = 0LL;
              wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
                &hObject,
                0LL);
              ServerProcessHandle = IUnknown_GetServerProcessHandle(a5, v27, &hObject);
              v29 = (char *)hObject;
              if ( ServerProcessHandle >= 0 )
                LOBYTE(v37) = CheckIsDebuggerPresent(hObject);
              else
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  526LL,
                  (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
                  (const char *)(unsigned int)ServerProcessHandle);
              if ( v68 )
                v10 = *v68;
              v54 = v10;
              v50 = a1;
              if ( a1 )
              {
                v31 = *(_QWORD *)(a1 + 192);
                while ( v31 >= 0 )
                {
                  if ( (_DWORD)v31 != 0x7FFFFFFF )
                  {
                    v32 = v31;
                    v31 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 192), v31 + 1, v31);
                    if ( v32 != v31 )
                      continue;
                  }
                  goto LABEL_51;
                }
                Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
                  (Microsoft::WRL::Details *)(2 * v31 + 16),
                  v30);
LABEL_51:
                v29 = (char *)hObject;
              }
              v55[0] = v42;
              v33 = lambda_9538244729f8296114e3973c16f93e07_::_lambda_9538244729f8296114e3973c16f93e07__0(
                      (__int64)v62,
                      a1,
                      &v50,
                      (__int64 *)va,
                      (__int64 *)v48,
                      (__int64 *)&v49,
                      &v41,
                      &v40,
                      &v39,
                      v55,
                      &v54,
                      &v37);
              v9 = Windows::Internal::ComTaskPool::QueueTask__lambda_9538244729f8296114e3973c16f93e07___(v34, v33);
              lambda_9538244729f8296114e3973c16f93e07_::__lambda_9538244729f8296114e3973c16f93e07_(v62);
              if ( v9 >= 0 )
              {
                v42 = 0LL;
                v9 = 0;
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  711LL,
                  (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
                  (const char *)(unsigned int)v9);
              }
              if ( a1 )
              {
                v50 = 0LL;
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release(a1);
              }
              if ( (unsigned __int64)(v29 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
                CloseHandle(v29);
              v15 = *(std::_Ref_count_base **)&v48[2];
              *((_QWORD *)&v23 + 1) = *((_QWORD *)&v49 + 1);
            }
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v39);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              516LL,
              (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
              (const char *)(unsigned int)v25);
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v40);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            513LL,
            (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
            (const char *)(unsigned int)v24);
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v41);
      }
      if ( *((_QWORD *)&v23 + 1) )
        std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v23 + 1));
    }
    if ( v15 )
      std::_Ref_count_base::_Decref(v15);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      503LL,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)CallingProcessHandle);
  }
  v35 = (char *)v42;
  v42 = 0LL;
  if ( (unsigned __int64)(v35 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v35);
  return (unsigned int)v9;
}
