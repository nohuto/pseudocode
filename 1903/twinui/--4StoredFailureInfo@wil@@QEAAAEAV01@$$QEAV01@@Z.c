/*
 * XREFs of ??4StoredFailureInfo@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18019A160
 * Callers:
 *     ??4?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1803B645C (--4-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ??4?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1803C525C (--4-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_P_ea_1803C525C.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x180034E2C (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 */

wil::StoredFailureInfo *__fastcall wil::StoredFailureInfo::operator=(
        wil::StoredFailureInfo *this,
        wil::StoredFailureInfo *__that)
{
  wil::details::shared_buffer *p_m_spStrings; // rbx
  wil::StoredFailureInfo *result; // rax

  *(_OWORD *)&this->m_failureInfo.type = *(_OWORD *)&__that->m_failureInfo.type;
  p_m_spStrings = &this->m_spStrings;
  *(_OWORD *)&this->m_failureInfo.pszMessage = *(_OWORD *)&__that->m_failureInfo.pszMessage;
  *(_OWORD *)&this->m_failureInfo.pszCode = *(_OWORD *)&__that->m_failureInfo.pszCode;
  *(_OWORD *)&this->m_failureInfo.pszFile = *(_OWORD *)&__that->m_failureInfo.pszFile;
  *(_OWORD *)&this->m_failureInfo.pszCallContext = *(_OWORD *)&__that->m_failureInfo.pszCallContext;
  *(_OWORD *)&this->m_failureInfo.callContextOriginating.contextName = *(_OWORD *)&__that->m_failureInfo.callContextOriginating.contextName;
  *(_OWORD *)&this->m_failureInfo.callContextCurrent.contextId = *(_OWORD *)&__that->m_failureInfo.callContextCurrent.contextId;
  *(_OWORD *)&this->m_failureInfo.callContextCurrent.contextMessage = *(_OWORD *)&__that->m_failureInfo.callContextCurrent.contextMessage;
  *(_OWORD *)&this->m_failureInfo.returnAddress = *(_OWORD *)&__that->m_failureInfo.returnAddress;
  wil::details::shared_buffer::reset(&this->m_spStrings);
  *p_m_spStrings = __that->m_spStrings;
  result = this;
  __that->m_spStrings.m_pCopy = 0LL;
  __that->m_spStrings.m_size = 0LL;
  return result;
}
