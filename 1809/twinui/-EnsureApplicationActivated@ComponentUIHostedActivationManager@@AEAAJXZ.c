/*
 * XREFs of ?EnsureApplicationActivated@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x180302A18
 * Callers:
 *     ?ActivateHostedApplication@ComponentUIHostedActivationManager@@UEAAJW4ACTIVATEOPTIONSINTERNAL@@PEBUtagRECT@@PEBG2PEAUIUnknown@@@Z @ 0x1803019A0 (-ActivateHostedApplication@ComponentUIHostedActivationManager@@UEAAJW4ACTIVATEOPTIONSINTERNAL@@P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000B538 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x180055B28 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0CO@@StringReference@Internal@Windows@@QEAA@AEAY0CO@$$CBG@Z @ 0x1803009C0 (--$-0$0CO@@StringReference@Internal@Windows@@QEAA@AEAY0CO@$$CBG@Z.c)
 *     ?CreateAndAddComponentSite@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x180301D1C (-CreateAndAddComponentSite@ComponentUIHostedActivationManager@@AEAAJXZ.c)
 *     ?CreateWindowFactory@ComponentUIHostedActivationManager@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180302188 (-CreateWindowFactory@ComponentUIHostedActivationManager@@AEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@@23@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreenUI@@UIComponentUIEventHandler@@@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180303A54 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U-$Implemen.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@@23@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreenUI@@UIComponentUIEventHandler@@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180303E80 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U-$Im_ea_180303E80.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall ComponentUIHostedActivationManager::EnsureApplicationActivated(
        ComponentUIHostedActivationManager *this)
{
  HANDLE *v2; // rsi
  unsigned int LastError; // ebx
  HANDLE Event; // rbx
  const char *v5; // r9
  char *v6; // rcx
  int v8; // eax
  int v9; // eax
  HSTRING v10; // rbx
  int ActivationFactory; // eax
  __int64 v12; // rdx
  char v13; // r14
  const char *v14; // r9
  char v15; // al
  HRESULT v16; // eax
  __int64 v17; // r9
  __int64 v18; // rdx
  char *v19; // rcx
  __int64 v20; // [rsp+38h] [rbp-39h] BYREF
  __int64 (__fastcall ***v21)(_QWORD, GUID *, char *); // [rsp+40h] [rbp-31h] BYREF
  struct IInspectable *v22; // [rsp+48h] [rbp-29h] BYREF
  int v23; // [rsp+50h] [rbp-21h] BYREF
  DWORD dwindex; // [rsp+58h] [rbp-19h] BYREF
  IUnknown *p_Context; // [rsp+60h] [rbp-11h] BYREF
  char v26; // [rsp+68h] [rbp-9h]
  __int64 *Context; // [rsp+70h] [rbp-1h] BYREF
  ComponentUIHostedActivationManager *v28; // [rsp+78h] [rbp+7h]
  __int64 v29; // [rsp+80h] [rbp+Fh]
  HSTRING string; // [rsp+88h] [rbp+17h] BYREF
  char v31; // [rsp+90h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v29 = -2LL;
  v2 = (HANDLE *)((char *)this + 304);
  if ( !*((_QWORD *)this + 38) )
  {
    Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
    v6 = (char *)*v2;
    *v2 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    *v2 = Event;
    if ( !Event )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x182,
               (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
               v5);
    v22 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v22);
    v8 = ComponentUIHostedActivationManager::CreateWindowFactory(this, &v22);
    LastError = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x186,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v8);
LABEL_37:
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v22);
      return LastError;
    }
    v20 = 0LL;
    v23 = 2;
    p_Context = (IUnknown *)v22;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    v9 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
           &v20,
           &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           &p_Context,
           &v23);
    LastError = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x189,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v9);
LABEL_36:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      goto LABEL_37;
    }
    v21 = 0LL;
    v10 = *Windows::Internal::StringReference::StringReference(
             &string,
             L"Windows.ApplicationModel.Core.CoreApplication");
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    ActivationFactory = RoGetActivationFactory(v10, &GUID_0aacf7a4_5e1d_49df_8034_fb6a68bc5ed1, &v21);
    LastError = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      v12 = 396LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)ActivationFactory);
LABEL_35:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      goto LABEL_36;
    }
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 32);
    ActivationFactory = (**v21)(v21, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, (char *)this + 256);
    LastError = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      v12 = 397LL;
      goto LABEL_17;
    }
    ActivationFactory = ComponentUIHostedActivationManager::CreateAndAddComponentSite(this);
    LastError = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      v12 = 399LL;
      goto LABEL_17;
    }
    v28 = this;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,ISplashScreenUI,IComponentUIEventHandler>>::InternalAddRef(this);
    Context = &v20;
    string = (HSTRING)this;
    v13 = 1;
    v31 = 1;
    p_Context = (IUnknown *)&Context;
    v26 = 1;
    if ( !QueueUserWorkItem(
            (LPTHREAD_START_ROUTINE)lambda_9653511806652aafcd5a0d636a458488_::_lambda_invoker_cdecl_,
            &Context,
            0) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x1DD,
                    (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
                    v14);
      v15 = 1;
LABEL_29:
      if ( v15 )
      {
        v26 = 0;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,ISplashScreenUI,IComponentUIEventHandler>>::Release(v28);
      }
      if ( v13 )
      {
        v31 = 0;
        v19 = (char *)*v2;
        if ( *v2 )
        {
          *v2 = 0LL;
          if ( (unsigned __int64)(v19 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
            CloseHandle(v19);
        }
      }
      goto LABEL_35;
    }
    v26 = 0;
    v16 = CoWaitForMultipleHandles(0x18u, 0xFFFFFFFF, 1u, v2, &dwindex);
    LastError = v16;
    if ( v16 >= 0 )
    {
      if ( dwindex )
      {
        LastError = -2147418113;
        v17 = 2147549183LL;
        v18 = 484LL;
      }
      else
      {
        LastError = *((_DWORD *)this + 58);
        if ( (LastError & 0x80000000) == 0 )
        {
          v13 = 0;
          v31 = 0;
          LastError = 0;
          goto LABEL_28;
        }
        v17 = LastError;
        v18 = 486LL;
      }
    }
    else
    {
      v17 = (unsigned int)v16;
      v18 = 481LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)v17);
LABEL_28:
    v15 = 0;
    goto LABEL_29;
  }
  LastError = -2147467260;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x17D,
    (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    (const char *)0x80004004LL);
  return LastError;
}
