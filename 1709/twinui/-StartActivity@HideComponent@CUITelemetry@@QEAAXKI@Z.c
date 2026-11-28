/*
 * XREFs of ?StartActivity@HideComponent@CUITelemetry@@QEAAXKI@Z @ 0x180007A30
 * Callers:
 *     ?HideComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x180012D10 (-HideComponent@ComponentUIPlugin@@UEAAJKI@Z.c)
 * Callees:
 *     ?zInternalStart@?$ActivityBase@VCUITelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800073A0 (-zInternalStart@-$ActivityBase@VCUITelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007B7D4 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VCUITelemetry@@@details@wil@@QEAAPEAVCUITelemetry@@P6AXXZ@Z @ 0x18007BADC (-get@-$static_lazy@VCUITelemetry@@@details@wil@@QEAAPEAVCUITelemetry@@P6AXXZ@Z.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800EDCC8 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

void __fastcall CUITelemetry::HideComponent::StartActivity(
        CUITelemetry::HideComponent *this,
        unsigned int hostPid,
        unsigned int componentVid)
{
  wil::details::static_lazy<CUITelemetry> *v4; // rcx
  const _TlgProvider_t *m_providerHandle; // rdi
  const _GUID *v6; // rax
  wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CUITelemetry,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // r8
  REGHANDLE RegHandle; // rcx
  DWORD CurrentThreadId; // [rsp+30h] [rbp-39h] BYREF
  _EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-31h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[5]; // [rsp+50h] [rbp-19h] BYREF
  unsigned int v12; // [rsp+D8h] [rbp+6Fh] BYREF
  unsigned int v13; // [rsp+E0h] [rbp+77h] BYREF

  v13 = componentVid;
  v12 = hostPid;
  wil::ActivityBase<CUITelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((wil::ActivityBase<CUITelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)this);
  m_providerHandle = wil::details::static_lazy<CUITelemetry>::get(
                       v4,
                       lambda_118efc2810da81fa517ffdfff2ec5234_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    _TlgData[2].Reserved = 0;
    _TlgData[3].Reserved = 0;
    _TlgData[4].Reserved = 0;
    CurrentThreadId = GetCurrentThreadId();
    _TlgData[2].Ptr = (unsigned __int64)&CurrentThreadId;
    _TlgData[3].Ptr = (unsigned __int64)&v12;
    _TlgData[4].Ptr = (unsigned __int64)&v13;
    _TlgData[2].Size = 4;
    _TlgData[3].Size = 4;
    _TlgData[4].Size = 4;
    v6 = wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)this);
    EventDescriptor.Keyword = 0LL;
    m_pActivityData = this->m_pActivityData;
    _TlgData[0].Ptr = (unsigned __int64)m_providerHandle->ProviderMetadataPtr;
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&`CUITelemetry::HideComponent::StartActivity'::`6'::_TlgEvent._TlgChannel
                                    - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    *(_QWORD *)&EventDescriptor.Level = *(unsigned __int16 *)&`CUITelemetry::HideComponent::StartActivity'::`6'::_TlgEvent._TlgLevel;
    RegHandle = m_providerHandle->RegHandle;
    _TlgData[0].Size = *(unsigned __int16 *)_TlgData[0].Ptr;
    _TlgData[1].Ptr = (unsigned __int64)&`CUITelemetry::HideComponent::StartActivity'::`6'::_TlgEvent._TlgEvtMetaSize;
    _TlgData[0].Reserved = 2;
    _TlgData[1].Size = 64;
    _TlgData[1].Reserved = 1;
    EventWriteTransfer(RegHandle, &EventDescriptor, &m_pActivityData->m_Id, v6, 5u, _TlgData);
  }
  if ( !this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StartWatching(&this->m_callbackHolder);
}
