/*
 * XREFs of ??1?$ActivityData@VKeyboardOcclusionMitigationLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VKeyboardOcclusionMitigationLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1802A4054
 * Callers:
 *     ??1Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAA@XZ @ 0x1802A412C (--1Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAA@XZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VKeyboardOcclusionMitigationLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VKeyboardOcclusionMitigationLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1802A5EDC (-reset@-$shared_object@V-$ActivityData@VKeyboardOcclusionMitigationLogging@@U_TlgReflectorTag_Pa.c)
 * Callees:
 *     ??1StoredCallContextInfo@details@wil@@QEAA@XZ @ 0x1800896B4 (--1StoredCallContextInfo@details@wil@@QEAA@XZ.c)
 *     ??1StoredFailureInfo@wil@@QEAA@XZ @ 0x1800896E4 (--1StoredFailureInfo@wil@@QEAA@XZ.c)
 *     ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x180149400 (--$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?get@?$static_lazy@VKeyboardOcclusionMitigationLogging@@@details@wil@@QEAAPEAVKeyboardOcclusionMitigationLogging@@P6AXXZ@Z @ 0x1802A5E20 (-get@-$static_lazy@VKeyboardOcclusionMitigationLogging@@@details@wil@@QEAAPEAVKeyboardOcclusionM.c)
 */

void __fastcall wil::ActivityBase<KeyboardOcclusionMitigationLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<KeyboardOcclusionMitigationLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<KeyboardOcclusionMitigationLogging,_TlgReflectorTag_Param0IsProviderType>(
        wil::ActivityBase<KeyboardOcclusionMitigationLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<KeyboardOcclusionMitigationLogging,_TlgReflectorTag_Param0IsProviderType> *this)
{
  wil::details::static_lazy<KeyboardOcclusionMitigationLogging> *v2; // rcx
  KeyboardOcclusionMitigationLogging *v3; // rax

  wil::StoredFailureInfo::~StoredFailureInfo(&this->m_failure);
  wil::details::StoredCallContextInfo::~StoredCallContextInfo(&this->m_callContext);
  if ( this->m_State == Started )
  {
    this->m_State = Stopped;
    v3 = wil::details::static_lazy<KeyboardOcclusionMitigationLogging>::get(
           v2,
           lambda_24b97ecbfe38ab0aee408a4705882b7f_::_lambda_invoker_cdecl_);
    _TlgWriteActivityAutoStop<70368744177664,5>(v3->m_providerHandle, &this->m_Id);
  }
  this->m_State = Destroyed;
}
