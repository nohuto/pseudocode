/*
 * XREFs of wistd::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_2cb1e939e009e60f504d5925d9314de2__void_ @ 0x18008DAA4
 * Callers:
 *     ?SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ @ 0x18008D204 (-SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wistd::function_void___cdecl_void__::function_void___cdecl_void____lambda_2cb1e939e009e60f504d5925d9314de2__void_(
        StoreFrontHelper::SubscribeToStoreWnfMessages::__l2::<lambda_2cb1e939e009e60f504d5925d9314de2> *__f,
        Microsoft::WRL::ComPtr<StoreFrontHelper> *a2)
{
  Microsoft::WRL::ComPtr<StoreFrontHelper> *p_spThis; // rcx
  StoreFrontHelper *ptr; // rax
  Microsoft::WRL::ComPtr<StoreFrontHelper> *v5; // rdx
  StoreFrontHelper *v6; // rcx

  __f[7].__this = 0LL;
  p_spThis = &__f->spThis;
  p_spThis->ptr_ = (StoreFrontHelper *)wistd::__function::__func__lambda_2cb1e939e009e60f504d5925d9314de2__void___cdecl_void__::_vftable_;
  ptr = a2->ptr_;
  v5 = a2 + 1;
  p_spThis[1].ptr_ = ptr;
  p_spThis[2].ptr_ = 0LL;
  if ( &p_spThis[2] != v5 )
  {
    p_spThis[2].ptr_ = v5->ptr_;
    v5->ptr_ = 0LL;
  }
  __f[7].__this = (StoreFrontHelper *const)p_spThis;
  v6 = v5->ptr_;
  if ( v5->ptr_ )
  {
    v5->ptr_ = 0LL;
    v6->Release(v6);
  }
}
