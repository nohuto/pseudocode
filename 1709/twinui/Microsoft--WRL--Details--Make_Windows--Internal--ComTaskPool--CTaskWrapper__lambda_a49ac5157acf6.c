/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a49ac5157acf63bf849b2f222339e51f_____lambda_a49ac5157acf63bf849b2f222339e51f___ @ 0x180056DA4
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a49ac5157acf63bf849b2f222339e51f___ @ 0x1800547E0 (Windows--Internal--ComTaskPool--QueueTask__lambda_a49ac5157acf63bf849b2f222339e51f___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036740 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_a49ac5157acf63bf849b2f222339e51f> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a49ac5157acf63bf849b2f222339e51f_____lambda_a49ac5157acf63bf849b2f222339e51f___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_a49ac5157acf63bf849b2f222339e51f> > > *result,
        CLayoutManager::_UpdateWorkArea::__l31::<lambda_a49ac5157acf63bf849b2f222339e51f> *<args_0>)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v4; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v5; // rbx
  Microsoft::WRL::ComPtr<IInternalImmersiveLayout> *p_spThis; // rcx

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x20uLL, &std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v4);
    v5->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a49ac5157acf63bf849b2f222339e51f___::_vftable_;
    p_spThis = &<args_0>->spThis;
    LODWORD(v5[1].__vftable) = <args_0>->zbidInvalidated;
    *(_QWORD *)&v5[1].gap8 = 0LL;
    if ( &v5[1].gap8 != (_BYTE *)&<args_0>->spThis )
    {
      *(Microsoft::WRL::ComPtr<IInternalImmersiveLayout> *)&v5[1].gap8 = (Microsoft::WRL::ComPtr<IInternalImmersiveLayout>)p_spThis->ptr_;
      p_spThis->ptr_ = 0LL;
    }
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_a49ac5157acf63bf849b2f222339e51f> > *)v5;
  }
  return result;
}
