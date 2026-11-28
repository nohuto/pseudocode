/*
 * XREFs of ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@@WRL@Microsoft@@UEAA@XZ @ 0x180025B9C
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_2622211481a6421fda128fef999f1403___::_scalar_deleting_destructor_ @ 0x18000C3C0 (CAsyncCallbackWithLambda__lambda_2622211481a6421fda128fef999f1403___--_scalar_deleting_destructo.c)
 *     CAsyncCallbackWithLambda__lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92___::_scalar_deleting_destructor_ @ 0x18000CFE0 (CAsyncCallbackWithLambda__lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92___--_scalar_deleting_destructo.c)
 *     CAsyncCallbackWithLambda__lambda_c4f2a261ccd23639055f1ca1f0d0c191___::_scalar_deleting_destructor_ @ 0x180196F70 (CAsyncCallbackWithLambda__lambda_c4f2a261ccd23639055f1ca1f0d0c191___--_scalar_deleting_destructo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase> *this)
{
  IMarshal *ptr; // rdx

  this->refcount_ = -1073741823;
  ptr = this->marshaller_.ptr_;
  if ( ptr )
  {
    this->marshaller_.ptr_ = 0LL;
    ptr->Release(ptr);
  }
}
