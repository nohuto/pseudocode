/*
 * XREFs of ??1?$ActivityData@VModernShareLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VModernShareLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1803AC400
 * Callers:
 *     ??1ModernShareFlow@ModernShareTelemetry@@QEAA@XZ @ 0x1803AC568 (--1ModernShareFlow@ModernShareTelemetry@@QEAA@XZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VModernShareLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VModernShareLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1803B1498 (-reset@-$shared_object@V-$ActivityData@VModernShareLogging@@U_TlgReflectorTag_Param0IsProviderTy.c)
 * Callees:
 *     ??1StoredCallContextInfo@details@wil@@QEAA@XZ @ 0x1800896B4 (--1StoredCallContextInfo@details@wil@@QEAA@XZ.c)
 *     ??1StoredFailureInfo@wil@@QEAA@XZ @ 0x1800896E4 (--1StoredFailureInfo@wil@@QEAA@XZ.c)
 *     ??$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1801147C0 (--$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?get@?$static_lazy@VModernShareLogging@@@details@wil@@QEAAPEAVModernShareLogging@@P6AXXZ@Z @ 0x1803B13DC (-get@-$static_lazy@VModernShareLogging@@@details@wil@@QEAAPEAVModernShareLogging@@P6AXXZ@Z.c)
 */

void __fastcall wil::ActivityBase<ModernShareLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ModernShareLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ModernShareLogging,_TlgReflectorTag_Param0IsProviderType>(
        wil::ActivityBase<ModernShareLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ModernShareLogging,_TlgReflectorTag_Param0IsProviderType> *this)
{
  wil::details::static_lazy<ModernShareLogging> *v2; // rcx
  ModernShareLogging *v3; // rax

  wil::StoredFailureInfo::~StoredFailureInfo(&this->m_failure);
  wil::details::StoredCallContextInfo::~StoredCallContextInfo(&this->m_callContext);
  if ( this->m_State == Started )
  {
    this->m_State = Stopped;
    v3 = wil::details::static_lazy<ModernShareLogging>::get(
           v2,
           lambda_69de1e5f4af9339dc6517a8fecd7d8da_::_lambda_invoker_cdecl_);
    _TlgWriteActivityAutoStop<35184372088832,5>(v3->m_providerHandle, &this->m_Id);
  }
  this->m_State = Destroyed;
}
