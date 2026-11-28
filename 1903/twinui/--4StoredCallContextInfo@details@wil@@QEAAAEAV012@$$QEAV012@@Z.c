/*
 * XREFs of ??4StoredCallContextInfo@details@wil@@QEAAAEAV012@$$QEAV012@@Z @ 0x180089668
 * Callers:
 *     ??0StoredCallContextInfo@details@wil@@QEAA@$$QEAV012@@Z @ 0x18008962C (--0StoredCallContextInfo@details@wil@@QEAA@$$QEAV012@@Z.c)
 *     ??4?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV012@$$QEAV012@@Z @ 0x180089E38 (--4-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@.c)
 *     ??4?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1803B645C (--4-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ??4?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1803C525C (--4-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_P_ea_1803C525C.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800896C0 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 */

wil::details::StoredCallContextInfo *__fastcall wil::details::StoredCallContextInfo::operator=(
        wil::details::StoredCallContextInfo *this,
        wil::details::StoredCallContextInfo *other)
{
  bool m_ownsMessage; // al
  wil::details::StoredCallContextInfo *result; // rax

  this->contextId = other->contextId;
  this->contextName = other->contextName;
  wil::details::StoredCallContextInfo::ClearMessage(this);
  this->contextMessage = other->contextMessage;
  m_ownsMessage = other->m_ownsMessage;
  other->contextMessage = 0LL;
  this->m_ownsMessage = m_ownsMessage;
  result = this;
  other->m_ownsMessage = 0;
  return result;
}
