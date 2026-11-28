/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_81ba5af4621cc8b50470da6eed93ab58___::CTaskWrapper__lambda_81ba5af4621cc8b50470da6eed93ab58_____lambda_81ba5af4621cc8b50470da6eed93ab58___ @ 0x1801A4D20
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_81ba5af4621cc8b50470da6eed93ab58___ @ 0x1801A6884 (Windows--Internal--ComTaskPool--QueueTask__lambda_81ba5af4621cc8b50470da6eed93ab58___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_81ba5af4621cc8b50470da6eed93ab58___::CTaskWrapper__lambda_81ba5af4621cc8b50470da6eed93ab58_____lambda_81ba5af4621cc8b50470da6eed93ab58___(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *lambda,
        CConnectedSearchShellService::SetLastWebQueryResponse::__l20::<lambda_81ba5af4621cc8b50470da6eed93ab58> *a2)
{
  IStream **p_ptr; // rdi

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(lambda);
  lambda[1].__vftable = 0LL;
  if ( &lambda[1] != (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)a2 )
  {
    lambda[1].__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)a2->spThis.ptr_;
    a2->spThis.ptr_ = 0LL;
  }
  p_ptr = &a2->spstmHttpResponse.ptr_;
  *(_QWORD *)&lambda[1].gap8 = 0LL;
  if ( &lambda[1].gap8 != (_BYTE *)p_ptr )
  {
    *(_QWORD *)&lambda[1].gap8 = *p_ptr;
    *p_ptr = 0LL;
  }
  lambda->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_81ba5af4621cc8b50470da6eed93ab58___::_vftable_;
}
