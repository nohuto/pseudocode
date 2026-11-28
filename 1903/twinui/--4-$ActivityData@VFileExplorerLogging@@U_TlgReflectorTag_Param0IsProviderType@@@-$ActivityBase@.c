/*
 * XREFs of ??4?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV012@$$QEAV012@@Z @ 0x180089E38
 * Callers:
 *     ??4?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18008AFCC (--4-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ??4?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18027FD2C (--4-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 *     ??4?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18032BD28 (--4-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x180034E2C (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ??4StoredCallContextInfo@details@wil@@QEAAAEAV012@$$QEAV012@@Z @ 0x180089668 (--4StoredCallContextInfo@details@wil@@QEAAAEAV012@$$QEAV012@@Z.c)
 */

wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType> *__fastcall wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>::operator=(
        wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType> *this,
        wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType> *other)
{
  this->m_State = other->m_State;
  this->m_HasRelatedId = other->m_HasRelatedId;
  this->m_Id = other->m_Id;
  this->m_CapturedRelatedId = other->m_CapturedRelatedId;
  other->m_State = Created;
  other->m_HasRelatedId = 0;
  wil::details::StoredCallContextInfo::operator=(&this->m_callContext, &other->m_callContext);
  this->m_result = other->m_result;
  *(_OWORD *)&this->m_failure.m_failureInfo.type = *(_OWORD *)&other->m_failure.m_failureInfo.type;
  *(_OWORD *)&this->m_failure.m_failureInfo.pszMessage = *(_OWORD *)&other->m_failure.m_failureInfo.pszMessage;
  *(_OWORD *)&this->m_failure.m_failureInfo.pszCode = *(_OWORD *)&other->m_failure.m_failureInfo.pszCode;
  *(_OWORD *)&this->m_failure.m_failureInfo.pszFile = *(_OWORD *)&other->m_failure.m_failureInfo.pszFile;
  *(_OWORD *)&this->m_failure.m_failureInfo.pszCallContext = *(_OWORD *)&other->m_failure.m_failureInfo.pszCallContext;
  *(_OWORD *)&this->m_failure.m_failureInfo.callContextOriginating.contextName = *(_OWORD *)&other->m_failure.m_failureInfo.callContextOriginating.contextName;
  *(_OWORD *)&this->m_failure.m_failureInfo.callContextCurrent.contextId = *(_OWORD *)&other->m_failure.m_failureInfo.callContextCurrent.contextId;
  *(_OWORD *)&this->m_failure.m_failureInfo.callContextCurrent.contextMessage = *(_OWORD *)&other->m_failure.m_failureInfo.callContextCurrent.contextMessage;
  *(_OWORD *)&this->m_failure.m_failureInfo.returnAddress = *(_OWORD *)&other->m_failure.m_failureInfo.returnAddress;
  wil::details::shared_buffer::reset(&this->m_failure.m_spStrings);
  this->m_failure.m_spStrings = other->m_failure.m_spStrings;
  other->m_failure.m_spStrings.m_pCopy = 0LL;
  other->m_failure.m_spStrings.m_size = 0LL;
  this->m_stopCountExpected = other->m_stopCountExpected;
  return this;
}
