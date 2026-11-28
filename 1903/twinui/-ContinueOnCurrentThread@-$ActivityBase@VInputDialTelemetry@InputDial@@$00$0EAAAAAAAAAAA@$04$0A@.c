/*
 * XREFs of ?ContinueOnCurrentThread@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1802264DC
 * Callers:
 *     _lambda_63030fa907f968c45a3b9e72269f6326_::operator() @ 0x1800BE9E4 (_lambda_63030fa907f968c45a3b9e72269f6326_--operator().c)
 *     _lambda_66221be345f9115521c6ed2c9c0d4522_::operator() @ 0x1800BEAA8 (_lambda_66221be345f9115521c6ed2c9c0d4522_--operator().c)
 *     _lambda_6934dfe88f1bf06e4c114c6ccedb44b0_::operator() @ 0x1800BEBD8 (_lambda_6934dfe88f1bf06e4c114c6ccedb44b0_--operator().c)
 *     _lambda_f7016be05fa73acb88225625b49445dc_::operator() @ 0x1800BED1C (_lambda_f7016be05fa73acb88225625b49445dc_--operator().c)
 *     _lambda_074356edb2a7ba011f5805cd99c0b22b_::operator() @ 0x180225E1C (_lambda_074356edb2a7ba011f5805cd99c0b22b_--operator().c)
 *     _lambda_57aa3e92036d8099e639386d4804eb50_::operator() @ 0x1802260CC (_lambda_57aa3e92036d8099e639386d4804eb50_--operator().c)
 *     ?_ProcessHideAnimationCompletedEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180284D0C (-_ProcessHideAnimationCompletedEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessOnViewShownEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180285398 (-_ProcessOnViewShownEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?GetDeferral@CTargetFileRequest@@UEAAJPEAPEAUITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x18032C330 (-GetDeferral@CTargetFileRequest@@UEAAJPEAPEAUITargetFileRequestDeferral@Provider@Pickers@Storage.c)
 *     ?put_TargetFile@CTargetFileRequest@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x18032D9E0 (-put_TargetFile@CTargetFileRequest@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z.c)
 *     ?v_OnCompleted@CTargetFileRequest@@EEAAJXZ @ 0x18032DB50 (-v_OnCompleted@CTargetFileRequest@@EEAAJXZ.c)
 * Callees:
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x1800A0D90 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

wil::ActivityThreadWatcher *__fastcall wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
        wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *this,
        wil::ActivityThreadWatcher *result)
{
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ClickNoteLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // r8

  m_pActivityData = this->m_pActivityData;
  if ( m_pActivityData->m_State == Started )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(result, this, &m_pActivityData->m_callContext);
  }
  else
  {
    memset_0(result, 0, 0x20uLL);
    result->m_callbackHolder.m_ppThreadList = 0LL;
    result->m_callbackHolder.m_pCallback = 0LL;
    result->m_callbackHolder.m_pNext = 0LL;
    result->m_callbackHolder.m_threadId = 0;
    result->m_callbackHolder.m_pCallContext = 0LL;
  }
  return result;
}
