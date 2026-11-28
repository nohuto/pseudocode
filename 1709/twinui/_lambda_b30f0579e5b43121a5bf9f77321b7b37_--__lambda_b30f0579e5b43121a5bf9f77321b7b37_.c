/*
 * XREFs of _lambda_b30f0579e5b43121a5bf9f77321b7b37_::__lambda_b30f0579e5b43121a5bf9f77321b7b37_ @ 0x18031669C
 * Callers:
 *     _NotesManager::_WaitForWindowReadyForPresentation_::_1_::dtor$5 @ 0x18033972A (_NotesManager--_WaitForWindowReadyForPresentation_--_1_--dtor$5.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_b30f0579e5b43121a5bf9f77321b7b37_::__lambda_b30f0579e5b43121a5bf9f77321b7b37_(
        Microsoft::WRL::ComPtr<ITaskService> *a1)
{
  ITaskService *ptr; // rcx

  ptr = a1[2].ptr_;
  if ( ptr )
  {
    a1[2].ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
}
