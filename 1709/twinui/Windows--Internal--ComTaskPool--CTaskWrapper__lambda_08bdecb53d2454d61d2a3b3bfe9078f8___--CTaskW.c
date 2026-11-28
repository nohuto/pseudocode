/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_08bdecb53d2454d61d2a3b3bfe9078f8___::CTaskWrapper__lambda_08bdecb53d2454d61d2a3b3bfe9078f8_____lambda_08bdecb53d2454d61d2a3b3bfe9078f8___ @ 0x1802EA4F8
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_08bdecb53d2454d61d2a3b3bfe9078f8___ @ 0x1802EABB4 (Windows--Internal--ComTaskPool--QueueTask__lambda_08bdecb53d2454d61d2a3b3bfe9078f8___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036740 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_08bdecb53d2454d61d2a3b3bfe9078f8___::CTaskWrapper__lambda_08bdecb53d2454d61d2a3b3bfe9078f8_____lambda_08bdecb53d2454d61d2a3b3bfe9078f8___(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *lambda,
        CMultitaskingViewHostBase<IPPIAllUpViewHost>::DismissView::__l2::<lambda_08bdecb53d2454d61d2a3b3bfe9078f8> *a2)
{
  IMultitaskingViewHost **p_ptr; // rbx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(lambda);
  lambda->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2982927e39568cdd3df99df702aa65a9___::_vftable_;
  lambda[1].__vftable = 0LL;
  if ( &lambda[1] != (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)a2 )
  {
    lambda[1].__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)a2->spMTVDismissCallback.ptr_;
    a2->spMTVDismissCallback.ptr_ = 0LL;
  }
  p_ptr = &a2->spMTVHost.ptr_;
  *(_QWORD *)&lambda[1].gap8 = 0LL;
  if ( &lambda[1].gap8 != (_BYTE *)p_ptr )
  {
    *(_QWORD *)&lambda[1].gap8 = *p_ptr;
    *p_ptr = 0LL;
  }
}
