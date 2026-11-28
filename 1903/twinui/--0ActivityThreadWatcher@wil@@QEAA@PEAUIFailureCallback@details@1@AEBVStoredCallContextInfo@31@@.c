/*
 * XREFs of ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x1800A0D90
 * Callers:
 *     ?ContinueOnCurrentThread@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1800A0D58 (-ContinueOnCurrentThread@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_Tlg.c)
 *     _lambda_199f227b294e284310c9e02ecc98f859_::operator() @ 0x180155B0C (_lambda_199f227b294e284310c9e02ecc98f859_--operator().c)
 *     _lambda_61f6224c0980ca8388a5a985b192704f_::operator() @ 0x180194228 (_lambda_61f6224c0980ca8388a5a985b192704f_--operator().c)
 *     _lambda_af4f2eb9d2866cee972301e37f371905_::operator() @ 0x18020E5A0 (_lambda_af4f2eb9d2866cee972301e37f371905_--operator().c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1802264DC (-ContinueOnCurrentThread@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@.c)
 *     _lambda_a574ebe487f7062c766c6a425ef2d3ee_::operator() @ 0x18022AC6C (_lambda_a574ebe487f7062c766c6a425ef2d3ee_--operator().c)
 *     _lambda_d0d4885b4db0f1d87579338575be7984_::operator() @ 0x1802B3564 (_lambda_d0d4885b4db0f1d87579338575be7984_--operator().c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1803B66E4 (-ContinueOnCurrentThread@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgRefle.c)
 *     _lambda_323f18872dc92eeba7466eb2d167d94e_::operator() @ 0x1803D8DC4 (_lambda_323f18872dc92eeba7466eb2d167d94e_--operator().c)
 *     ?UnsubscribeFromServices@TabletModeController@@UEAAJPEAUIServiceProvider@@@Z @ 0x1803F4170 (-UnsubscribeFromServices@TabletModeController@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     _lambda_4fe748c0b7effdfab1ec80b9bb321a83_::operator() @ 0x18040C9A0 (_lambda_4fe748c0b7effdfab1ec80b9bb321a83_--operator().c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180087EFC (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?AssignMessage@StoredCallContextInfo@details@wil@@AEAAXPEBG@Z @ 0x1801579C4 (-AssignMessage@StoredCallContextInfo@details@wil@@AEAAXPEBG@Z.c)
 */

void __fastcall wil::ActivityThreadWatcher::ActivityThreadWatcher(
        wil::ActivityThreadWatcher *this,
        wil::details::IFailureCallback *pCallback,
        const wil::details::StoredCallContextInfo *callContext)
{
  this->m_callContext.m_ownsMessage = 0;
  this->m_callContext.contextId = callContext->contextId;
  this->m_callContext.contextName = callContext->contextName;
  if ( callContext->m_ownsMessage )
    wil::details::StoredCallContextInfo::AssignMessage(&this->m_callContext, callContext->contextMessage);
  else
    this->m_callContext.contextMessage = callContext->contextMessage;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    &this->m_callbackHolder,
    pCallback,
    &this->m_callContext,
    1);
}
