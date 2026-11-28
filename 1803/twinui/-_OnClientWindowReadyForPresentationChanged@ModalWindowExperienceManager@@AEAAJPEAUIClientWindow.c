/*
 * XREFs of ?_OnClientWindowReadyForPresentationChanged@ModalWindowExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x180249560
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180034BF4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18023C4C0 (--0-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 *     ??1PresentationChangeActivity@ModalExperienceManagerTelemetry@@QEAA@XZ @ 0x18023DAEC (--1PresentationChangeActivity@ModalExperienceManagerTelemetry@@QEAA@XZ.c)
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z @ 0x1802414DC (-IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z.c)
 *     ?ReadyForPresentation@PresentationChangeActivity@ModalExperienceManagerTelemetry@@QEAAXE@Z @ 0x180242CC0 (-ReadyForPresentation@PresentationChangeActivity@ModalExperienceManagerTelemetry@@QEAAXE@Z.c)
 *     ?StartActivity@PresentationChangeActivity@ModalExperienceManagerTelemetry@@QEAAXXZ @ 0x180244F90 (-StartActivity@PresentationChangeActivity@ModalExperienceManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802456B8 (-Stop@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Pa.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x180246C8C (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 *     ?_FindViewPosition@ModalWindowExperienceManager@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@PEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180248784 (-_FindViewPosition@ModalWindowExperienceManager@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z @ 0x18024BA98 (-_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x18024C108 (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802580B0 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall ModalWindowExperienceManager::_OnClientWindowReadyForPresentationChanged(
        ModalWindowExperienceManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  ModalExperienceManagerTelemetry *v8; // rcx
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  bool v12; // si
  struct ViewInfo *v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // rcx
  ModalExperienceManagerTelemetry *v16; // rcx
  int v17; // eax
  unsigned __int8 v19[8]; // [rsp+28h] [rbp-E0h] BYREF
  struct IUnknown *v20; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v21; // [rsp+38h] [rbp-D0h] BYREF
  struct ViewInfo *v22[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v23; // [rsp+50h] [rbp-B8h]
  char *v24; // [rsp+58h] [rbp-B0h]
  _QWORD v25[40]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  v23 = -2LL;
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v25,
    (__int64)"PresentationChangeActivity");
  v25[0] = &ModalExperienceManagerTelemetry::PresentationChangeActivity::`vftable';
  ModalExperienceManagerTelemetry::PresentationChangeActivity::StartActivity((ModalExperienceManagerTelemetry::PresentationChangeActivity *)v25);
  if ( ModalExperienceManagerTelemetry::IsEnabled(v6) )
  {
    wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
      v7,
      lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
    ModalExperienceManagerTelemetry::TraceDebugMsg_(v8, (const WCHAR *)L"Client window ready for presentation");
  }
  v9 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *, unsigned __int8 *))(*(_QWORD *)a3 + 48LL))(
         a3,
         v19);
  v10 = v9;
  if ( v9 >= 0 )
  {
    ModalExperienceManagerTelemetry::PresentationChangeActivity::ReadyForPresentation(
      (ModalExperienceManagerTelemetry::PresentationChangeActivity *)v25,
      v19[0]);
    v20 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v20);
    v11 = (**(__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *, GUID *, struct IUnknown **))a2)(
            a2,
            &GUID_8ab3bd56_9b4a_45da_b2fc_9b9d331c012e,
            &v20);
    v10 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1636LL,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v11);
LABEL_29:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v20);
      goto LABEL_30;
    }
    v12 = 0;
    *(_OWORD *)v22 = 0LL;
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 304));
    v24 = (char *)this + 304;
    ModalWindowExperienceManager::_FindViewPosition((__int64)this, &v21, v20);
    if ( v21 == *((_QWORD *)this + 44) )
    {
      v10 = -2147023728;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1804LL,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)0x80070490LL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1643LL,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)0x80070490LL);
      if ( this != (ModalWindowExperienceManager *)-304LL )
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 304));
LABEL_27:
      if ( v22[1] )
        std::_Ref_count_base::_Decref(v22[1]);
      goto LABEL_29;
    }
    std::shared_ptr<NotesManager::ViewInfo>::operator=(v22, v21 + 24);
    v13 = v22[0];
    v14 = 1LL;
    if ( !*((_BYTE *)v22[0] + 80) )
    {
      if ( !v19[0] )
        goto LABEL_18;
      if ( *((int *)v22[0] + 21) < 3 )
      {
        v12 = *((_DWORD *)v22[0] + 21) == 1 || *((_BYTE *)v22[0] + 81) == 0;
        *((_DWORD *)v22[0] + 21) = v12 + 2;
      }
    }
    if ( v19[0] )
    {
LABEL_19:
      *((_BYTE *)v13 + 80) = v14;
      if ( this != (ModalWindowExperienceManager *)-304LL )
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 304));
      if ( !v12 )
        goto LABEL_26;
      if ( ModalExperienceManagerTelemetry::IsEnabled(v14) )
      {
        wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
          v15,
          lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
        ModalExperienceManagerTelemetry::TraceDebugMsg_(
          v16,
          (const WCHAR *)L"ClientWindowReadyForPresentationChanged: View ready - Make the view visible");
      }
      (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *, _QWORD))(*(_QWORD *)a2 + 88LL))(
        a2,
        *((_QWORD *)v13 + 3));
      *((_QWORD *)v13 + 3) = 0LL;
      v17 = ModalWindowExperienceManager::_ShowView(this, v13);
      v10 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1661LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v17);
      }
      else
      {
LABEL_26:
        wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (__int64)v25,
          0);
        v10 = 0;
      }
      goto LABEL_27;
    }
LABEL_18:
    LOBYTE(v14) = 0;
    goto LABEL_19;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1632LL,
    (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (const char *)(unsigned int)v9);
LABEL_30:
  ModalExperienceManagerTelemetry::PresentationChangeActivity::~PresentationChangeActivity((ModalExperienceManagerTelemetry::PresentationChangeActivity *)v25);
  return v10;
}
