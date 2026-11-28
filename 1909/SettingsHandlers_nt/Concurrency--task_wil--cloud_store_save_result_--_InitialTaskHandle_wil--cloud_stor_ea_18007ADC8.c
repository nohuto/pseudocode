/*
 * XREFs of Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_62b7d4540a400b3f9a87a5992481394f__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_62b7d4540a400b3f9a87a5992481394f__Concurrency::details::_TypeSelectorNoAsync_ @ 0x18007ADC8
 * Callers:
 *     Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_62b7d4540a400b3f9a87a5992481394f___ @ 0x1800777E0 (Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result___lambda_62b7.c)
 * Callees:
 *     _lambda_62b7d4540a400b3f9a87a5992481394f_::_lambda_62b7d4540a400b3f9a87a5992481394f_ @ 0x18007A840 (_lambda_62b7d4540a400b3f9a87a5992481394f_--_lambda_62b7d4540a400b3f9a87a5992481394f_.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800B6424 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_62b7d4540a400b3f9a87a5992481394f__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_62b7d4540a400b3f9a87a5992481394f__Concurrency::details::_TypeSelectorNoAsync_(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  *(_QWORD *)a1 = off_180234E90;
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    a1 + 24,
    a2);
  *(_QWORD *)(a1 + 8) = pplx::details::_UnrealizedChore::_InvokeBridge<Concurrency::details::_PPLTaskHandle<wil::cloud_store_save_result,Concurrency::task<wil::cloud_store_save_result>::_InitialTaskHandle<wil::cloud_store_save_result,_lambda_62b7d4540a400b3f9a87a5992481394f_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>>;
  *(_BYTE *)(a1 + 16) = 1;
  *(_QWORD *)a1 = off_18024DC48;
  lambda_62b7d4540a400b3f9a87a5992481394f_::_lambda_62b7d4540a400b3f9a87a5992481394f_(a1 + 40, a3);
  return a1;
}
