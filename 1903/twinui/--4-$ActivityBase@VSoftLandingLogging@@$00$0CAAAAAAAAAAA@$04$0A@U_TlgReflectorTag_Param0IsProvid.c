/*
 * XREFs of ??4?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x1803D8CCC
 * Callers:
 *     _lambda_323f18872dc92eeba7466eb2d167d94e_::_lambda_323f18872dc92eeba7466eb2d167d94e_ @ 0x1803D883C (_lambda_323f18872dc92eeba7466eb2d167d94e_--_lambda_323f18872dc92eeba7466eb2d167d94e_.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180069B30 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??$create@V?$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@?$shared_object@V?$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAA_N$$QEAV?$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@2@@Z @ 0x1803D87CC (--$create@V-$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0IsProviderTy_ea_1803D87CC.c)
 *     ??4?$shared_object@V?$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAAEAV012@AEBV012@@Z @ 0x1803D8D8C (--4-$shared_object@V-$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0IsP_ea_1803D8D8C.c)
 */

wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *__fastcall wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::operator=(
        wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *this,
        const wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *other)
{
  wil::details::shared_object<wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SoftLandingLogging,_TlgReflectorTag_Param0IsProviderType> > *p_m_sharedActivityData; // rcx

  if ( this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&this->m_callbackHolder);
  p_m_sharedActivityData = &this->m_sharedActivityData;
  if ( other->m_sharedActivityData.m_pCopy )
  {
    this->m_pActivityData = other->m_pActivityData;
    wil::details::shared_object<wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SoftLandingLogging,_TlgReflectorTag_Param0IsProviderType>>::operator=(
      p_m_sharedActivityData,
      &other->m_sharedActivityData);
  }
  else if ( wil::details::shared_object<wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SoftLandingLogging,_TlgReflectorTag_Param0IsProviderType>>::create<wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SoftLandingLogging,_TlgReflectorTag_Param0IsProviderType>>(
              p_m_sharedActivityData,
              &other->m_activityData) )
  {
    this->m_pActivityData = (wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SoftLandingLogging,_TlgReflectorTag_Param0IsProviderType> *)((__int64)&this->m_sharedActivityData.m_pCopy->m_object & -(__int64)(this->m_sharedActivityData.m_pCopy != 0LL));
    wil::details::shared_object<wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SoftLandingLogging,_TlgReflectorTag_Param0IsProviderType>>::operator=(
      &other->m_sharedActivityData,
      &this->m_sharedActivityData);
    other->m_pActivityData = this->m_pActivityData;
    other->m_callbackHolder.m_pCallContext = &this->m_pActivityData->m_callContext;
  }
  this->m_callbackHolder.m_pCallContext = &this->m_pActivityData->m_callContext;
  return this;
}
