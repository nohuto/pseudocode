/*
 * XREFs of ?EnsureApplicationActivated@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x1802F107C
 * Callers:
 *     ?ActivateHostedApplication@ComponentUIHostedActivationManager@@UEAAJW4ACTIVATEOPTIONSINTERNAL@@PEBUtagRECT@@PEBG2PEAUIUnknown@@@Z @ 0x1802EFFB0 (-ActivateHostedApplication@ComponentUIHostedActivationManager@@UEAAJW4ACTIVATEOPTIONSINTERNAL@@P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18004E5F4 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18010F398 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$?0$0CO@@StringReference@Internal@Windows@@QEAA@AEAY0CO@$$CBG@Z @ 0x1802EF060 (--$-0$0CO@@StringReference@Internal@Windows@@QEAA@AEAY0CO@$$CBG@Z.c)
 *     ?CreateAndAddComponentSite@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x1802F0370 (-CreateAndAddComponentSite@ComponentUIHostedActivationManager@@AEAAJXZ.c)
 *     ?CreateWindowFactory@ComponentUIHostedActivationManager@@AEAAJPEAPEAUIInspectable@@@Z @ 0x1802F07EC (-CreateWindowFactory@ComponentUIHostedActivationManager@@AEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@@23@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreenUI@@UIComponentUIEventHandler@@@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1802F206C (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U-$Implemen.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@@23@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreenUI@@UIComponentUIEventHandler@@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802F2490 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U-$Im_ea_1802F2490.c)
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
  const unsigned __int16 *v10; // rdx
  HSTRING v11; // rbx
  int ActivationFactory; // eax
  __int64 v13; // rdx
  char v14; // r14
  char v15; // r15
  const char *v16; // r9
  HRESULT v17; // eax
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  HANDLE v20; // rcx
  __int64 (__fastcall ***v21)(_QWORD, GUID *, char *); // [rsp+38h] [rbp-39h] BYREF
  __int64 v22; // [rsp+40h] [rbp-31h] BYREF
  struct IInspectable *v23; // [rsp+48h] [rbp-29h] BYREF
  int v24; // [rsp+50h] [rbp-21h] BYREF
  DWORD dwindex; // [rsp+58h] [rbp-19h] BYREF
  IUnknown *p_Context; // [rsp+60h] [rbp-11h] BYREF
  char v27; // [rsp+68h] [rbp-9h]
  __int64 *Context; // [rsp+70h] [rbp-1h] BYREF
  ComponentUIHostedActivationManager *v29; // [rsp+78h] [rbp+7h]
  __int64 v30; // [rsp+80h] [rbp+Fh]
  HSTRING string; // [rsp+88h] [rbp+17h] BYREF
  char v32; // [rsp+90h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v30 = -2LL;
  v2 = (HANDLE *)((char *)this + 280);
  if ( !*((_QWORD *)this + 35) )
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
               (void *)0x181,
               (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
               v5);
    v23 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v23);
    v8 = ComponentUIHostedActivationManager::CreateWindowFactory(this, &v23);
    LastError = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x185,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v8);
LABEL_37:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v23);
      return LastError;
    }
    v22 = 0LL;
    v24 = 2;
    p_Context = (IUnknown *)v23;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    v9 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
           &v22,
           &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           &p_Context,
           &v24);
    LastError = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x188,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v9);
LABEL_36:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      goto LABEL_37;
    }
    v21 = 0LL;
    v11 = *Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[46])v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    ActivationFactory = RoGetActivationFactory(v11, &GUID_0aacf7a4_5e1d_49df_8034_fb6a68bc5ed1, &v21);
    LastError = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      v13 = 395LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)ActivationFactory);
LABEL_35:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      goto LABEL_36;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 29);
    ActivationFactory = (**v21)(v21, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, (char *)this + 232);
    LastError = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      v13 = 396LL;
      goto LABEL_17;
    }
    ActivationFactory = ComponentUIHostedActivationManager::CreateAndAddComponentSite(this);
    LastError = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      v13 = 398LL;
      goto LABEL_17;
    }
    v29 = this;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,ISplashScreenUI,IComponentUIEventHandler>>::InternalAddRef(this);
    Context = &v22;
    string = (HSTRING)this;
    v14 = 1;
    v32 = 1;
    p_Context = (IUnknown *)&Context;
    v15 = 1;
    v27 = 1;
    if ( QueueUserWorkItem(
           (LPTHREAD_START_ROUTINE)lambda_3f964e3d54f09f2422001350f6661f80_::_lambda_invoker_cdecl_,
           &Context,
           0) )
    {
      v15 = 0;
      v27 = 0;
      v17 = CoWaitForMultipleHandles(0x18u, 0xFFFFFFFF, 1u, v2, &dwindex);
      LastError = v17;
      if ( v17 >= 0 )
      {
        if ( dwindex )
        {
          LastError = -2147418113;
          v19 = 483LL;
        }
        else
        {
          LastError = *((_DWORD *)this + 52);
          if ( (LastError & 0x80000000) == 0 )
          {
            v14 = 0;
            v32 = 0;
            LastError = 0;
            goto LABEL_29;
          }
          v19 = 485LL;
        }
        v18 = LastError;
      }
      else
      {
        v18 = (unsigned int)v17;
        v19 = 480LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)v18);
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x1DC,
                    (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
                    v16);
    }
LABEL_29:
    if ( v15 )
    {
      v27 = 0;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,ISplashScreenUI,IComponentUIEventHandler>>::Release(v29);
    }
    if ( v14 )
    {
      v32 = 0;
      v20 = *v2;
      if ( *v2 )
      {
        *v2 = 0LL;
        if ( v20 != (HANDLE)-1LL )
          CloseHandle(v20);
      }
    }
    goto LABEL_35;
  }
  LastError = -2147467260;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x17C,
    (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    (const char *)0x80004004LL);
  return LastError;
}
