/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bc8ae8f0c3698d97519da870b6478cba___::CTaskWrapper__lambda_bc8ae8f0c3698d97519da870b6478cba_____lambda_bc8ae8f0c3698d97519da870b6478cba___ @ 0x180408BE4
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_bc8ae8f0c3698d97519da870b6478cba___ @ 0x18040922C (Windows--Internal--ComTaskPool--QueueTask__lambda_bc8ae8f0c3698d97519da870b6478cba___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036740 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bc8ae8f0c3698d97519da870b6478cba___::CTaskWrapper__lambda_bc8ae8f0c3698d97519da870b6478cba_____lambda_bc8ae8f0c3698d97519da870b6478cba___(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *lambda,
        CSplashScreenEvents::add_Dismissed::__l14::<lambda_bc8ae8f0c3698d97519da870b6478cba> *a2)
{
  CSplashScreenEvents::add_Dismissed::__l14::<lambda_bc8ae8f0c3698d97519da870b6478cba> *p_spMarshalThis; // rbx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(lambda);
  lambda->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bc8ae8f0c3698d97519da870b6478cba___::_vftable_;
  lambda[1].__vftable = 0LL;
  if ( &lambda[1] != (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)a2 )
  {
    lambda[1].__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)a2->spMarshalDismissed._spMarshal.ptr_;
    a2->spMarshalDismissed._spMarshal.ptr_ = 0LL;
  }
  p_spMarshalThis = (CSplashScreenEvents::add_Dismissed::__l14::<lambda_bc8ae8f0c3698d97519da870b6478cba> *)&a2->spMarshalThis;
  *(_QWORD *)&lambda[1].gap8 = 0LL;
  if ( &lambda[1].gap8 != (_BYTE *)p_spMarshalThis )
  {
    *(_QWORD *)&lambda[1].gap8 = p_spMarshalThis->spMarshalDismissed._spMarshal.ptr_;
    p_spMarshalThis->spMarshalDismissed._spMarshal.ptr_ = 0LL;
  }
}
