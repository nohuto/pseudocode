/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9513e34695bf8b4ba253fdef247e2b60___::CTaskWrapper__lambda_9513e34695bf8b4ba253fdef247e2b60_____lambda_9513e34695bf8b4ba253fdef247e2b60___ @ 0x1803F4F50
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_9513e34695bf8b4ba253fdef247e2b60___ @ 0x1803F5214 (Windows--Internal--ComTaskPool--QueueTask__lambda_9513e34695bf8b4ba253fdef247e2b60___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036740 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@@Z @ 0x1803F5394 (--0-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param_ea_1803F5394.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9513e34695bf8b4ba253fdef247e2b60___::CTaskWrapper__lambda_9513e34695bf8b4ba253fdef247e2b60_____lambda_9513e34695bf8b4ba253fdef247e2b60___(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *lambda,
        __int64 a2)
{
  wil::details::ThreadFailureCallbackHolder ***v4; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(lambda);
  lambda->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9513e34695bf8b4ba253fdef247e2b60___::_vftable_;
  v4 = (wil::details::ThreadFailureCallbackHolder ***)(a2 + 32);
  lambda[1].__vftable = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl **)a2;
  *(_QWORD *)a2 = 0LL;
  lambda[1].gap8 = 0;
  *(_BYTE *)(a2 + 8) = 1;
  lambda[2].__vftable = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl **)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  lambda[2].gap8 = 0;
  *(_BYTE *)(a2 + 24) = 1;
  lambda[3].__vftable = 0LL;
  if ( &lambda[3] != (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)(a2 + 32) )
  {
    lambda[3].__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)*v4;
    *v4 = 0LL;
  }
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&lambda[3].gap8,
    (wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)(a2 + 40));
  *(_QWORD *)&lambda[3].gap8 = SoftLandingTelemetry::NotificationInvoke::`vftable';
}
