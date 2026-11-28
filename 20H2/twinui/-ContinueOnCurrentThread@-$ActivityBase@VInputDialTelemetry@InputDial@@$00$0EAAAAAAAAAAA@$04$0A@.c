/*
 * XREFs of ?ContinueOnCurrentThread@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1802146D4
 * Callers:
 *     _lambda_65bd7f122925cc900a11f0d0a2dc2897_::operator() @ 0x1800C3130 (_lambda_65bd7f122925cc900a11f0d0a2dc2897_--operator().c)
 *     _lambda_f041bb78b865ecfb9ab5fa4d5b43ebf6_::operator() @ 0x1800C33C0 (_lambda_f041bb78b865ecfb9ab5fa4d5b43ebf6_--operator().c)
 *     ?_ProcessHideAnimationCompletedEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180269AC4 (-_ProcessHideAnimationCompletedEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessOnViewShownEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x18026A0C4 (-_ProcessOnViewShownEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?GetDeferral@CTargetFileRequest@@UEAAJPEAPEAUITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x1802FB020 (-GetDeferral@CTargetFileRequest@@UEAAJPEAPEAUITargetFileRequestDeferral@Provider@Pickers@Storage.c)
 *     ?put_TargetFile@CTargetFileRequest@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x1802FC610 (-put_TargetFile@CTargetFileRequest@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z.c)
 *     ?v_OnCompleted@CTargetFileRequest@@EEAAJXZ @ 0x1802FC780 (-v_OnCompleted@CTargetFileRequest@@EEAAJXZ.c)
 *     _lambda_48d84078ba7080902b46b027dbb8b99e_::operator() @ 0x180337880 (_lambda_48d84078ba7080902b46b027dbb8b99e_--operator().c)
 *     _lambda_5e613db8c33160f571b4a5914d28fa8e_::operator() @ 0x180337958 (_lambda_5e613db8c33160f571b4a5914d28fa8e_--operator().c)
 *     _lambda_6af36b118a3d124f2804aeb4db21b50e_::operator() @ 0x180337A4C (_lambda_6af36b118a3d124f2804aeb4db21b50e_--operator().c)
 *     _lambda_da88b9e8959372901cd77fc6ddbf0f66_::operator() @ 0x180337B18 (_lambda_da88b9e8959372901cd77fc6ddbf0f66_--operator().c)
 *     ?InAppBackResult@WinRTInAppBackHandler@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z @ 0x1803827E0 (-InAppBackResult@WinRTInAppBackHandler@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z.c)
 *     ??R_lambda_15c072501ebdb4e1219ae8575a8606e9_@@QEAAJXZ @ 0x1803905EC (--R_lambda_15c072501ebdb4e1219ae8575a8606e9_@@QEAAJXZ.c)
 *     ?OnMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJI_K_J@Z @ 0x180397D50 (-OnMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJI_K_J@Z.c)
 *     ?StopCoordination@TransitionCoordinator@@AEAAJW4StopCoordinationReason@TransitionCoordinatorTelemetry@@@Z @ 0x1803C7BAC (-StopCoordination@TransitionCoordinator@@AEAAJW4StopCoordinationReason@TransitionCoordinatorTele.c)
 * Callees:
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x180173628 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 */

wil::ActivityThreadWatcher *__fastcall wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
        struct wil::details::IFailureCallback *a1,
        wil::ActivityThreadWatcher *this)
{
  _DWORD *v2; // r8

  v2 = (_DWORD *)*((_QWORD *)a1 + 6);
  if ( *v2 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      this,
      a1,
      (const struct wil::details::StoredCallContextInfo *)(v2 + 10));
  }
  else
  {
    *(_OWORD *)this = 0LL;
    *((_OWORD *)this + 1) = 0LL;
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
    *((_DWORD *)this + 14) = 0;
    *((_QWORD *)this + 8) = 0LL;
  }
  return this;
}
