/*
 * XREFs of ?ContinueOnCurrentThread@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1802268DC
 * Callers:
 *     _lambda_63030fa907f968c45a3b9e72269f6326_::operator() @ 0x1800C30E0 (_lambda_63030fa907f968c45a3b9e72269f6326_--operator().c)
 *     _lambda_66221be345f9115521c6ed2c9c0d4522_::operator() @ 0x1800C31A4 (_lambda_66221be345f9115521c6ed2c9c0d4522_--operator().c)
 *     _lambda_6934dfe88f1bf06e4c114c6ccedb44b0_::operator() @ 0x1800C32D4 (_lambda_6934dfe88f1bf06e4c114c6ccedb44b0_--operator().c)
 *     _lambda_f7016be05fa73acb88225625b49445dc_::operator() @ 0x1800C3418 (_lambda_f7016be05fa73acb88225625b49445dc_--operator().c)
 *     _lambda_074356edb2a7ba011f5805cd99c0b22b_::operator() @ 0x180226218 (_lambda_074356edb2a7ba011f5805cd99c0b22b_--operator().c)
 *     _lambda_57aa3e92036d8099e639386d4804eb50_::operator() @ 0x1802264C8 (_lambda_57aa3e92036d8099e639386d4804eb50_--operator().c)
 *     ?_ProcessHideAnimationCompletedEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180283AEC (-_ProcessHideAnimationCompletedEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessOnViewShownEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180284178 (-_ProcessOnViewShownEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?GetDeferral@CTargetFileRequest@@UEAAJPEAPEAUITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x18032B4A0 (-GetDeferral@CTargetFileRequest@@UEAAJPEAPEAUITargetFileRequestDeferral@Provider@Pickers@Storage.c)
 *     ?put_TargetFile@CTargetFileRequest@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x18032CB50 (-put_TargetFile@CTargetFileRequest@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z.c)
 *     ?v_OnCompleted@CTargetFileRequest@@EEAAJXZ @ 0x18032CCC0 (-v_OnCompleted@CTargetFileRequest@@EEAAJXZ.c)
 * Callees:
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x1800A3190 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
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
    memset_0(this, 0, 0x20uLL);
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
    *((_DWORD *)this + 14) = 0;
    *((_QWORD *)this + 8) = 0LL;
  }
  return this;
}
