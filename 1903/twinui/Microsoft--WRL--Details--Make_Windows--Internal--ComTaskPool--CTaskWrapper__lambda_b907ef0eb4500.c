/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b907ef0eb450037717f3afc88b7a619c_____lambda_b907ef0eb450037717f3afc88b7a619c___ @ 0x1802C5C28
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b907ef0eb450037717f3afc88b7a619c___ @ 0x1802C637C (Windows--Internal--ComTaskPool--QueueTask__lambda_b907ef0eb450037717f3afc88b7a619c___.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180017820 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b907ef0eb450037717f3afc88b7a619c___::CTaskWrapper__lambda_b907ef0eb450037717f3afc88b7a619c_____lambda_b907ef0eb450037717f3afc88b7a619c___ @ 0x1802C5268 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b907ef0eb450037717f3afc88b7a619c___--CTaskW.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_b907ef0eb450037717f3afc88b7a619c> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b907ef0eb450037717f3afc88b7a619c_____lambda_b907ef0eb450037717f3afc88b7a619c___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_b907ef0eb450037717f3afc88b7a619c> > > *result,
        ModalWindowExperienceManager::_ShowModalExperienceAsync::__l277::<lambda_b907ef0eb450037717f3afc88b7a619c> *<args_0>)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v4; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_b907ef0eb450037717f3afc88b7a619c> > *v5; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_b907ef0eb450037717f3afc88b7a619c> > *v6; // rdi

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x48uLL, &std::nothrow);
  if ( v4 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b907ef0eb450037717f3afc88b7a619c___::CTaskWrapper__lambda_b907ef0eb450037717f3afc88b7a619c_____lambda_b907ef0eb450037717f3afc88b7a619c___(
      v4,
      (__int64)<args_0>);
    v6 = v5;
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(result->ptr_);
    result->ptr_ = v6;
  }
  return result;
}
