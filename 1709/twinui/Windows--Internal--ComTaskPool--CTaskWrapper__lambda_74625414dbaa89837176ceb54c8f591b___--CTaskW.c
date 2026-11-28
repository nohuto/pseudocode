/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_74625414dbaa89837176ceb54c8f591b___::CTaskWrapper__lambda_74625414dbaa89837176ceb54c8f591b_____lambda_74625414dbaa89837176ceb54c8f591b___ @ 0x1800F7354
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_74625414dbaa89837176ceb54c8f591b___ @ 0x1800F740C (Windows--Internal--ComTaskPool--QueueTask__lambda_74625414dbaa89837176ceb54c8f591b___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036740 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??0?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x180246AF4 (--0-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04U_TlgRe.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_74625414dbaa89837176ceb54c8f591b___::CTaskWrapper__lambda_74625414dbaa89837176ceb54c8f591b_____lambda_74625414dbaa89837176ceb54c8f591b___(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *lambda,
        wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *a2)
{
  __int64 v4; // rax
  wchar_t *v5; // rbx
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *v6; // rdi
  __int128 v7; // xmm1

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(lambda);
  lambda->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_74625414dbaa89837176ceb54c8f591b___::_vftable_;
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&lambda[1],
    a2,
    a2->m_callbackHolder.m_threadId != 0);
  lambda[1].__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity::`vftable';
  v4 = 8LL;
  v5 = (wchar_t *)&lambda[20].gap8;
  v6 = a2 + 1;
  do
  {
    *(_OWORD *)v5 = *(_OWORD *)&v6->__vftable;
    *((_OWORD *)v5 + 1) = *(_OWORD *)&v6->m_callbackHolder.m_pCallback;
    *((_OWORD *)v5 + 2) = *(_OWORD *)&v6->m_callbackHolder.m_threadId;
    *((_OWORD *)v5 + 3) = *(_OWORD *)&v6->m_pActivityData;
    *((_OWORD *)v5 + 4) = v6->m_activityData.m_Id;
    *((_OWORD *)v5 + 5) = v6->m_activityData.m_CapturedRelatedId;
    *((_OWORD *)v5 + 6) = *(_OWORD *)&v6->m_activityData.m_callContext.contextId;
    v5 += 64;
    v7 = *(_OWORD *)&v6->m_activityData.m_callContext.contextMessage;
    v6 = (wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)((char *)v6 + 128);
    *((_OWORD *)v5 - 1) = v7;
    --v4;
  }
  while ( v4 );
}
