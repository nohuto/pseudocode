/*
 * XREFs of ?_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z @ 0x18024BA98
 * Callers:
 *     ?ShowExperience@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x180243E80 (-ShowExperience@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?_OnClientWindowReadyForPresentationChanged@ModalWindowExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x180249560 (-_OnClientWindowReadyForPresentationChanged@ModalWindowExperienceManager@@AEAAJPEAUIClientWindow.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18000B510 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x180035AF4 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18023C4C0 (--0-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 *     ??1ShowModalActivity@ModalExperienceManagerTelemetry@@QEAA@XZ @ 0x18023DB14 (--1ShowModalActivity@ModalExperienceManagerTelemetry@@QEAA@XZ.c)
 *     _lambda_1115e176c607a0bebf41f1a5ea7c0d74_::operator() @ 0x18023DF70 (_lambda_1115e176c607a0bebf41f1a5ea7c0d74_--operator().c)
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z @ 0x1802414DC (-IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z.c)
 *     ?RefreshModalState@ModalExperienceDialog@@AEAAJXZ @ 0x180242D50 (-RefreshModalState@ModalExperienceDialog@@AEAAJXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CUIPopupHelper@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180243468 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CUIPopupHelper@@@wil@@CAX_NW4Reporti.c)
 *     ?StartActivity@ShowModalActivity@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x18024505C (-StartActivity@ShowModalActivity@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 *     ?Stop@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802456B8 (-Stop@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Pa.c)
 *     ?TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z @ 0x180246BE4 (-TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z.c)
 *     ?_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@W4ModalExperienceViewState@3456@@Z @ 0x180249118 (-_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExper.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x18024C108 (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall ModalWindowExperienceManager::_ShowView(
        ModalWindowExperienceManager *this,
        const struct ViewInfo *a2)
{
  char v4; // r15
  __int64 v5; // rcx
  ModalExperienceManagerTelemetry *v6; // rcx
  unsigned __int16 **v7; // r8
  int v8; // eax
  int v9; // edi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdi
  __int64 v14; // rcx
  __int64 v15; // r8
  RTL_SRWLOCK *v16; // r14
  int refreshed; // eax
  unsigned __int64 v18; // r9
  unsigned __int64 v19; // rdx
  WCHAR *pv; // [rsp+28h] [rbp-E0h] BYREF
  LPVOID pv_8[2]; // [rsp+30h] [rbp-D8h]
  __int128 v23; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v24; // [rsp+50h] [rbp-B8h]
  __int64 v25; // [rsp+58h] [rbp-B0h]
  _QWORD v26[40]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  v25 = -2LL;
  pv_8[0] = this;
  pv_8[1] = a2;
  v23 = *(_OWORD *)pv_8;
  v4 = 1;
  LOBYTE(v24) = 1;
  if ( ModalExperienceManagerTelemetry::IsEnabled((__int64)this) )
  {
    wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
      v5,
      lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
    ModalExperienceManagerTelemetry::TraceDebugExperiencMsg_(v6, (const WCHAR *)L"Showing view", *((_QWORD *)a2 + 4));
  }
  pv = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&pv,
    0LL);
  CallerIdentity::GetImmersiveAppIdFromWindow(*((HWND *)a2 + 5), &pv, v7);
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v26,
    (__int64)"ShowModalActivity");
  v26[0] = &ModalExperienceManagerTelemetry::ShowModalActivity::`vftable';
  ModalExperienceManagerTelemetry::ShowModalActivity::StartActivity(
    (ModalExperienceManagerTelemetry::ShowModalActivity *)v26,
    pv);
  v8 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)a2 + 1) + 112LL))(*((_QWORD *)a2 + 1));
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 960LL;
LABEL_16:
    v18 = (unsigned int)v8;
    goto LABEL_17;
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a2 + 1) + 128LL))(*((_QWORD *)a2 + 1), 0LL);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 963LL;
    goto LABEL_16;
  }
  wil::Feature<__WilFeatureTraits_Feature_CUIPopupHelper>::ReportUsageToService(v11, 3u, v12);
  v13 = *((_QWORD *)a2 + 7);
  wil::Feature<__WilFeatureTraits_Feature_CUIPopupHelper>::ReportUsageToService(v14, 3u, v15);
  v16 = (RTL_SRWLOCK *)(*(int *)(*(_QWORD *)(v13 + 16) + 4LL) + v13 + 16);
  pv_8[0] = v16;
  AcquireSRWLockExclusive(v16);
  *(_DWORD *)(v13 + 236) &= ~1u;
  if ( v16 )
    ReleaseSRWLockExclusive(v16);
  refreshed = ModalExperienceDialog::RefreshModalState((ModalExperienceDialog *)v13);
  v9 = refreshed;
  if ( refreshed >= 0 )
    v9 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2518LL,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)refreshed);
  if ( v9 < 0 )
  {
    v18 = (unsigned int)v9;
    v10 = 976LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)v18);
    goto LABEL_19;
  }
  v4 = 0;
  LOBYTE(v24) = 0;
  v8 = ModalWindowExperienceManager::_InvokeModalExperienceEventForExperience(
         ((unsigned __int64)this + 120) & -(__int64)(this != 0LL),
         (__int64)a2,
         2);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 983LL;
    goto LABEL_16;
  }
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v26,
    0);
  v9 = 0;
LABEL_19:
  ModalExperienceManagerTelemetry::ShowModalActivity::~ShowModalActivity((ModalExperienceManagerTelemetry::ShowModalActivity *)v26);
  if ( pv )
    CoTaskMemFree(pv);
  if ( v4 )
  {
    LOBYTE(v24) = 0;
    lambda_1115e176c607a0bebf41f1a5ea7c0d74_::operator()((__int64)&v23, v19);
  }
  return (unsigned int)v9;
}
