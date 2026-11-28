/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d85c447bcb2eb9f9983104857da2ae40___::CTaskWrapper__lambda_d85c447bcb2eb9f9983104857da2ae40_____lambda_d85c447bcb2eb9f9983104857da2ae40___ @ 0x18043DB50
 * Callers:
 *     ?InvokeEnsureFlyout@@YAXVAgileGitPtr@@@Z @ 0x18043DE88 (-InvokeEnsureFlyout@@YAXVAgileGitPtr@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036740 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d85c447bcb2eb9f9983104857da2ae40___::CTaskWrapper__lambda_d85c447bcb2eb9f9983104857da2ae40_____lambda_d85c447bcb2eb9f9983104857da2ae40___(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *lambda,
        IAgileReference **a2)
{
  IAgileReference *v4; // rbp

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(lambda);
  lambda->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d85c447bcb2eb9f9983104857da2ae40___::_vftable_;
  lambda[1].__vftable = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&lambda[1]);
  v4 = *a2;
  *a2 = 0LL;
  if ( lambda[1].__vftable )
    (*((void (__fastcall **)(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *))lambda[1].QueryInterface
     + 2))(lambda[1].__vftable);
  lambda[1].__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)v4;
}
