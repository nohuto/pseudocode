/*
 * XREFs of ?HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJECTION_RESULT@@@Z @ 0x180007510
 * Callers:
 *     ?_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4AppCrusherCloseResult@@PEA_N@Z @ 0x180008EFC (-_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4Ap.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180006B38 (-Destroy@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ??1?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180006B78 (--1-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?Stop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180006BE0 (-Stop@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ??0?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180006C8C (--0-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@HandleClosingProjectionAppActivity@ProjectionManagerTelemetry@@QEAAXXZ @ 0x180006EBC (-StartActivity@HandleClosingProjectionAppActivity@ProjectionManagerTelemetry@@QEAAXXZ.c)
 *     ?HandleClosingPresenterView@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAUIImmersiveApplicationArrayService@@PEAPEAU2@@Z @ 0x180006F68 (-HandleClosingPresenterView@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAUIImmersiveAp.c)
 *     ?IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z @ 0x18000703C (-IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x180007128 (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x180007174 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x180020104 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     atexit @ 0x180057E80 (atexit.c)
 *     ??$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z @ 0x1802D32F8 (--$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AEAY0EP@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0EP@$$CBG@Z @ 0x1802D3398 (--$TraceDbgMsg@AEAY0EP@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0EP@$$CBG@Z.c)
 *     ?Create@ProjectionManagerTelemetry@@IEAAXXZ @ 0x1802D4EA8 (-Create@ProjectionManagerTelemetry@@IEAAXXZ.c)
 *     ?ShouldRevertScreenMode@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z @ 0x1802D6480 (-ShouldRevertScreenMode@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z.c)
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x1802D97D4 (-_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1.c)
 */

__int64 __fastcall CProjectionManager::HandleClosingProjectionApp(
        CProjectionManager *this,
        struct IImmersiveApplication *a2,
        enum CLOSE_PROJECTION_RESULT *a3)
{
  char v6; // cl
  BOOL fPending[2]; // [rsp+20h] [rbp-E0h] BYREF
  LPVOID Context; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v10[40]; // [rsp+30h] [rbp-D0h] BYREF

  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v10,
    (__int64)"HandleClosingProjectionAppActivity");
  v10[0] = &ProjectionManagerTelemetry::HandleClosingProjectionAppActivity::`vftable';
  ProjectionManagerTelemetry::HandleClosingProjectionAppActivity::StartActivity((ProjectionManagerTelemetry::HandleClosingProjectionAppActivity *)v10);
  *(_DWORD *)a3 = 0;
  if ( ProjectionManagerTelemetry::IsEnabled(v6) )
  {
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`ProjectionManagerTelemetry::Instance'::`2'::wrapper, 0, fPending, &Context)
      && fPending[0] )
    {
      Context = qword_18055ABD0;
      wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)qword_18055ABD0);
      qword_18055ABD0[0] = &TabletModeControllerTelemetry::`vftable';
      atexit(lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
      ProjectionManagerTelemetry::Create((ProjectionManagerTelemetry *)qword_18055ABD0);
      InitOnceComplete(&`ProjectionManagerTelemetry::Instance'::`2'::wrapper, 0, qword_18055ABD0);
    }
    ProjectionManagerTelemetry::TraceDbgMsg_(
      (ProjectionManagerTelemetry *)Context,
      L"CProjectionManager::HandleClosingProjectionApp - called");
  }
  *(_QWORD *)fPending = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(fPending);
  if ( (int)CProjectingAppList::HandleClosingPresenterView(
              (RTL_SRWLOCK *)this + 8,
              a2,
              *((struct IImmersiveApplicationArrayService **)this + 19),
              (struct IImmersiveApplication **)fPending) >= 0 )
  {
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[79]>();
    CProjectionManager::_DoStopProjecting((char *)this - 136, *(_QWORD *)fPending, a2, 2LL);
    *(_DWORD *)a3 = 2;
  }
  else if ( CProjectingAppList::IsProjectedView((RTL_SRWLOCK *)this + 8, a2)
         && CProjectingAppList::ShouldRevertScreenMode((CProjectionManager *)((char *)this + 64), a2) )
  {
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::HandleClosingProjectionApp"
                                                                           " - May disconnect monitor after closing this app");
    *(_DWORD *)a3 = 1;
  }
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (ProjectionManagerTelemetry::HandleClosingProjectionAppActivity *)v10,
    0);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(fPending);
  v10[0] = &ProjectionManagerTelemetry::HandleClosingProjectionAppActivity::`vftable';
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((ProjectionManagerTelemetry::HandleClosingProjectionAppActivity *)v10);
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v10);
  return 0LL;
}
