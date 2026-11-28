/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_abe6c563be9f7426e2946c57f8c07dd4_____lambda_abe6c563be9f7426e2946c57f8c07dd4___ @ 0x1803E0F64
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_abe6c563be9f7426e2946c57f8c07dd4___ @ 0x1803E11A8 (Windows--Internal--ComTaskPool--QueueTask__lambda_abe6c563be9f7426e2946c57f8c07dd4___.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180017820 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_abe6c563be9f7426e2946c57f8c07dd4> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_abe6c563be9f7426e2946c57f8c07dd4_____lambda_abe6c563be9f7426e2946c57f8c07dd4___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_abe6c563be9f7426e2946c57f8c07dd4> > > *result,
        CSplashScreenEvents::NotifySplashScreenDismissed::__l5::<lambda_abe6c563be9f7426e2946c57f8c07dd4> *<args_0>)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v4; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_abe6c563be9f7426e2946c57f8c07dd4> > *v5; // rbx

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x20uLL, &std::nothrow);
  v5 = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_abe6c563be9f7426e2946c57f8c07dd4> > *)v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v4);
    v5->spThis.m_marshaled.m_marshal.ptr_ = 0LL;
    if ( &v5->CSplashScreenEvents::NotifySplashScreenDismissed::__l5::<lambda_abe6c563be9f7426e2946c57f8c07dd4> != <args_0> )
    {
      v5->spThis.m_marshaled.m_marshal.ptr_ = <args_0>->spThis.m_marshaled.m_marshal.ptr_;
      <args_0>->spThis.m_marshaled.m_marshal.ptr_ = 0LL;
    }
    v5->spThis.m_objectWeak = <args_0>->spThis.m_objectWeak;
    v5->__vftable = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_abe6c563be9f7426e2946c57f8c07dd4> >_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_abe6c563be9f7426e2946c57f8c07dd4___::_vftable_;
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(result->ptr_);
    result->ptr_ = v5;
  }
  return result;
}
