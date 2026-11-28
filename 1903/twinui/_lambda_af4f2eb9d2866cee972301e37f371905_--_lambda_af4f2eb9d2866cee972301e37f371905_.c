/*
 * XREFs of _lambda_af4f2eb9d2866cee972301e37f371905_::_lambda_af4f2eb9d2866cee972301e37f371905_ @ 0x18020DD94
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_af4f2eb9d2866cee972301e37f371905___ @ 0x18020DB48 (Windows--Internal--ComTaskPool--QueueTask__lambda_af4f2eb9d2866cee972301e37f371905___.c)
 * Callees:
 *     ??0?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x18020DE30 (--0-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_T.c)
 */

void __fastcall lambda_af4f2eb9d2866cee972301e37f371905_::_lambda_af4f2eb9d2866cee972301e37f371905_(
        NotificationSLBubbleStateChangedCallback::__l2::<lambda_af4f2eb9d2866cee972301e37f371905> *__that,
        wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *a2)
{
  __int64 v4; // rcx
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *v5; // rbx
  CreativeFramework::Triggers::WnfContentIdPathData *p_data; // rax
  __int128 v7; // xmm1

  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &__that->activity,
    a2,
    a2->m_callbackHolder.m_threadId != 0);
  v4 = 8LL;
  __that->activity.__vftable = (CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity_vtbl *)CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity::`vftable';
  v5 = a2 + 1;
  p_data = &__that->data;
  do
  {
    *(_OWORD *)p_data->contentId = *(_OWORD *)&v5->__vftable;
    *(_OWORD *)&p_data->contentId[8] = *(_OWORD *)&v5->m_callbackHolder.m_pCallback;
    *(_OWORD *)&p_data->contentId[16] = *(_OWORD *)&v5->m_callbackHolder.m_threadId;
    *(_OWORD *)&p_data->contentId[24] = *(_OWORD *)&v5->m_pActivityData;
    *(_GUID *)&p_data->contentId[32] = v5->m_activityData.m_Id;
    *(_GUID *)&p_data->contentId[40] = v5->m_activityData.m_CapturedRelatedId;
    *(_OWORD *)&p_data->contentId[48] = *(_OWORD *)&v5->m_activityData.m_callContext.contextId;
    p_data = (CreativeFramework::Triggers::WnfContentIdPathData *)((char *)p_data + 128);
    v7 = *(_OWORD *)&v5->m_activityData.m_callContext.contextMessage;
    v5 = (wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)((char *)v5 + 128);
    *(_OWORD *)&p_data[-1].path[248] = v7;
    --v4;
  }
  while ( v4 );
}
