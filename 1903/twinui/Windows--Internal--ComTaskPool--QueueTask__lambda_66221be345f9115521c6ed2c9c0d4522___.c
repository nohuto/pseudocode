/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_66221be345f9115521c6ed2c9c0d4522___ @ 0x1800BE410
 * Callers:
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x18036ED64 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _lambda_66221be345f9115521c6ed2c9c0d4522_::_lambda_66221be345f9115521c6ed2c9c0d4522_ @ 0x1800BE724 (_lambda_66221be345f9115521c6ed2c9c0d4522_--_lambda_66221be345f9115521c6ed2c9c0d4522_.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_66221be345f9115521c6ed2c9c0d4522___(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions lambda,
        unsigned int apartment,
        ClickNote::TakeScreenshotHelper::__l63::<lambda_66221be345f9115521c6ed2c9c0d4522> *options)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v5; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v6; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v7; // rbx
  unsigned int v8; // ebx

  v5 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x198uLL, &std::nothrow);
  v6 = 0LL;
  v7 = v5;
  if ( v5 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v5);
    lambda_66221be345f9115521c6ed2c9c0d4522_::_lambda_66221be345f9115521c6ed2c9c0d4522_((ClickNote::TakeScreenshotHelper::__l63::<lambda_66221be345f9115521c6ed2c9c0d4522> *)&v7[1]);
    v6 = v7;
    v7->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_66221be345f9115521c6ed2c9c0d4522___::_vftable_;
  }
  v8 = SHTaskPoolQueueTask(3LL, 2LL, apartment);
  if ( v6 )
    v6->Release(v6);
  return v8;
}
