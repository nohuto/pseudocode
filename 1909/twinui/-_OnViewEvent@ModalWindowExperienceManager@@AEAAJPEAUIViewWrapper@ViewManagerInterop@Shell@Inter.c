/*
 * XREFs of ?_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1802D3820
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x18007434C (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$?0V?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180149F48 (--$-0V-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@.c)
 *     ??$GetValue@_J@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEA_J@Z1@Z @ 0x1802C4918 (--$GetValue@_J@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ??0?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802C6238 (--0-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_P.c)
 *     ??1ViewChangeActivity@ModalExperienceManagerTelemetry@@QEAA@XZ @ 0x1802C783C (--1ViewChangeActivity@ModalExperienceManagerTelemetry@@QEAA@XZ.c)
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z @ 0x1802CB648 (-IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z.c)
 *     ?StartActivity@ViewChangeActivity@ModalExperienceManagerTelemetry@@QEAAXXZ @ 0x1802CF520 (-StartActivity@ViewChangeActivity@ModalExperienceManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802CFA08 (-Stop@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTa.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x1802D0AA0 (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 *     ?ViewEvent@ViewChangeActivity@ModalExperienceManagerTelemetry@@QEAAXK@Z @ 0x1802D10D8 (-ViewEvent@ViewChangeActivity@ModalExperienceManagerTelemetry@@QEAAXK@Z.c)
 *     ?_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802D1E2C (-_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJPEBUIViewWrapper@ViewManager.c)
 *     ?_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z @ 0x1802D3394 (-_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ModalWindowExperienceManager::_OnViewEvent(
        ModalWindowExperienceManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // eax
  unsigned int v11; // r8d
  HSTRING_HEADER *v12; // rax
  __int64 v13; // r8
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  ModalExperienceManagerTelemetry *v18; // rcx
  const wchar_t *v19; // rdx
  __int64 v20; // rcx
  unsigned int v22; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v23; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v24; // [rsp+30h] [rbp-D0h] BYREF
  struct EventRegistrationToken v25; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v26; // [rsp+40h] [rbp-C0h]
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v28[40]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  v26 = -2LL;
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v28,
    (__int64)"ViewChangeActivity");
  v28[0] = &ModalExperienceManagerTelemetry::ViewChangeActivity::`vftable';
  ModalExperienceManagerTelemetry::ViewChangeActivity::StartActivity((ModalExperienceManagerTelemetry::ViewChangeActivity *)v28);
  v6 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, unsigned int *))(*(_QWORD *)a3 + 48LL))(
         a3,
         &v22);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 1823LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_23;
  }
  ModalExperienceManagerTelemetry::ViewChangeActivity::ViewEvent(
    (ModalExperienceManagerTelemetry::ViewChangeActivity *)v28,
    v22);
  if ( v22 )
  {
    if ( v22 == 4 )
    {
      v6 = ModalWindowExperienceManager::_DismissViewAndRemoveExperience(this, a2);
      v7 = v6;
      if ( v6 < 0 )
      {
        v8 = 1838LL;
        goto LABEL_16;
      }
      if ( !ModalExperienceManagerTelemetry::IsEnabled(v16) )
        goto LABEL_22;
      wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
        v17,
        (void (__cdecl *)())lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      v19 = L"view destroyed";
    }
    else
    {
      if ( !ModalExperienceManagerTelemetry::IsEnabled(v9) )
        goto LABEL_22;
      wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
        v20,
        (void (__cdecl *)())lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      v19 = L"Unknown view event";
    }
    ModalExperienceManagerTelemetry::TraceDebugMsg_(v18, (const WCHAR *)v19);
    goto LABEL_22;
  }
  v23 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v23);
  v10 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, __int64 *))(*(_QWORD *)a3 + 56LL))(
          a3,
          &v23);
  v7 = v10;
  if ( v10 >= 0 )
  {
    v24 = v23;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v24);
    v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &hstringHeader,
            (const WCHAR **)&off_1804AD850,
            v11);
    v14 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<__int64>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v24,
            (HSTRING)v12[1].Reserved.Reserved1,
            v13,
            &v25);
    v7 = v14;
    if ( v14 < 0 )
    {
      v15 = 1832LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v14);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v24);
      goto LABEL_11;
    }
    v14 = ModalWindowExperienceManager::_OnViewCreated(this, a2, v25);
    v7 = v14;
    if ( v14 < 0 )
    {
      v15 = 1834LL;
      goto LABEL_10;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v24);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v23);
LABEL_22:
    wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v28,
      0);
    v7 = 0;
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x724,
    (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (const char *)(unsigned int)v10);
LABEL_11:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v23);
LABEL_23:
  ModalExperienceManagerTelemetry::ViewChangeActivity::~ViewChangeActivity((ModalExperienceManagerTelemetry::ViewChangeActivity *)v28);
  return v7;
}
