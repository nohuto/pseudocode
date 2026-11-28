/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3544d064fcc90e50ebd4682c932c0b09___::CTaskWrapper__lambda_3544d064fcc90e50ebd4682c932c0b09_____lambda_3544d064fcc90e50ebd4682c932c0b09___ @ 0x180409D70
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3544d064fcc90e50ebd4682c932c0b09___ @ 0x18040A18C (Windows--Internal--ComTaskPool--QueueTask__lambda_3544d064fcc90e50ebd4682c932c0b09___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036740 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3544d064fcc90e50ebd4682c932c0b09___::CTaskWrapper__lambda_3544d064fcc90e50ebd4682c932c0b09_____lambda_3544d064fcc90e50ebd4682c932c0b09___(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *lambda,
        __int64 a2)
{
  std::_Ref_count_base *v4; // rax
  __int64 v5; // rbx
  CSplashScreenUIController::_LoadImageAsync::__l8::<lambda_3544d064fcc90e50ebd4682c932c0b09> *v6; // rdx
  CAgileObjectContainer *ptr; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(lambda);
  lambda->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3544d064fcc90e50ebd4682c932c0b09___::_vftable_;
  lambda[1].__vftable = 0LL;
  if ( &lambda[1] != (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)a2 )
  {
    lambda[1].__vftable = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl **)a2;
    *(_QWORD *)a2 = 0LL;
  }
  *(_DWORD *)&lambda[1].gap8 = *(_DWORD *)(a2 + 8);
  v4 = *(std::_Ref_count_base **)(a2 + 16);
  v5 = a2 + 24;
  lambda[2].__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)v4;
  v6 = (CSplashScreenUIController::_LoadImageAsync::__l8::<lambda_3544d064fcc90e50ebd4682c932c0b09> *)&lambda[2].gap8;
  *(_QWORD *)&lambda[2].gap8 = 0LL;
  lambda[3].__vftable = 0LL;
  if ( &lambda[2].gap8 != (_BYTE *)v5 )
  {
    lambda[3].__vftable = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl **)(v5 + 8);
    *(_QWORD *)(v5 + 8) = 0LL;
    ptr = v6->spMarshalSplashScreenUI.ptr_;
    v6->spMarshalSplashScreenUI.ptr_ = *(CAgileObjectContainer **)v5;
    *(_QWORD *)v5 = ptr;
  }
}
