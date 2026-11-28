/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7dca7f9fb6eda697ab07159ec4c30354___::CTaskWrapper__lambda_7dca7f9fb6eda697ab07159ec4c30354_____lambda_7dca7f9fb6eda697ab07159ec4c30354___ @ 0x1800F7180
 * Callers:
 *     CreationThreadDispatcher::RunAsync__lambda_2f7390410564f3925259a1243c2ebf60___ @ 0x1800F71E4 (CreationThreadDispatcher--RunAsync__lambda_2f7390410564f3925259a1243c2ebf60___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036740 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7dca7f9fb6eda697ab07159ec4c30354___::CTaskWrapper__lambda_7dca7f9fb6eda697ab07159ec4c30354_____lambda_7dca7f9fb6eda697ab07159ec4c30354___(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *lambda,
        __int64 a2)
{
  char v4; // al
  CreationThreadDispatcher::RunAsync::__l2::<lambda_7dca7f9fb6eda697ab07159ec4c30354> *v5; // rbx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(lambda);
  lambda->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7dca7f9fb6eda697ab07159ec4c30354___::_vftable_;
  lambda[1].__vftable = 0LL;
  if ( &lambda[1] != (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)a2 )
  {
    lambda[1].__vftable = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl **)a2;
    *(_QWORD *)a2 = 0LL;
  }
  v4 = *(_BYTE *)(a2 + 8);
  v5 = (CreationThreadDispatcher::RunAsync::__l2::<lambda_7dca7f9fb6eda697ab07159ec4c30354> *)(a2 + 16);
  lambda[1].gap8 = v4;
  lambda[2].__vftable = 0LL;
  if ( &lambda[2] != (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)v5 )
  {
    lambda[2].__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)v5->fn.thisObject.ptr_;
    v5->fn.thisObject.ptr_ = 0LL;
  }
}
