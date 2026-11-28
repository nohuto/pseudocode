/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_815d6d111de3f57c7b7e1b91a423e30c___::CTaskWrapper__lambda_815d6d111de3f57c7b7e1b91a423e30c_____lambda_815d6d111de3f57c7b7e1b91a423e30c___ @ 0x1801DEE8C
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_815d6d111de3f57c7b7e1b91a423e30c___ @ 0x1801DF1B8 (Windows--Internal--ComTaskPool--QueueTask__lambda_815d6d111de3f57c7b7e1b91a423e30c___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036740 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_815d6d111de3f57c7b7e1b91a423e30c___::CTaskWrapper__lambda_815d6d111de3f57c7b7e1b91a423e30c_____lambda_815d6d111de3f57c7b7e1b91a423e30c___(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *lambda,
        __int64 a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl **v4; // rcx
  HWND__ **v5; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(lambda);
  lambda->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_815d6d111de3f57c7b7e1b91a423e30c___::_vftable_;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl **)(a2 + 16);
  *(_QWORD *)&lambda[1].gap8 = *(_QWORD *)(a2 + 8);
  lambda[2].__vftable = 0LL;
  if ( &lambda[2] != (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)(a2 + 16) )
  {
    lambda[2].__vftable = *v4;
    *v4 = 0LL;
  }
  v5 = (HWND__ **)(a2 + 24);
  *(_QWORD *)&lambda[2].gap8 = 0LL;
  if ( &lambda[2].gap8 != (_BYTE *)(a2 + 24) )
  {
    *(_QWORD *)&lambda[2].gap8 = *v5;
    *v5 = 0LL;
  }
}
