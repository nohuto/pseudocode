/*
 * XREFs of Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_c388ceb6e21ed47becc1ba6cbfc11075__std::integral_constant_bool_1__Concurrency::details::_TypeSelectorNoAsync_::_ContinuationTaskHandle_void_void__lambda_c388ceb6e21ed47becc1ba6cbfc11075__std::integral_constant_bool_1__Concurrency::details::_TypeSelectorNoAsync_ @ 0x180142B24
 * Callers:
 *     Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_c388ceb6e21ed47becc1ba6cbfc11075___ @ 0x180142504 (Concurrency--task_unsigned_char_--_ThenImpl_void__lambda_c388ceb6e21ed47becc1ba6cbfc11075___.c)
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800B6424 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_c388ceb6e21ed47becc1ba6cbfc11075__std::integral_constant_bool_1__Concurrency::details::_TypeSelectorNoAsync_::_ContinuationTaskHandle_void_void__lambda_c388ceb6e21ed47becc1ba6cbfc11075__std::integral_constant_bool_1__Concurrency::details::_TypeSelectorNoAsync_(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4)
{
  __int64 v7; // rax
  __int64 result; // rax

  *(_QWORD *)(a1 + 24) = 0LL;
  *(_BYTE *)(a1 + 33) = 0;
  *(_DWORD *)(a1 + 36) = 0;
  *(_QWORD *)a1 = off_180240FB0;
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    (_QWORD *)(a1 + 40),
    a3);
  *(_BYTE *)(a1 + 16) = 1;
  *(_QWORD *)(a1 + 8) = pplx::details::_UnrealizedChore::_InvokeBridge<Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_ContinuationTaskHandle<void,void,_lambda_c388ceb6e21ed47becc1ba6cbfc11075_,std::integral_constant<bool,1>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_ContinuationTaskHandleBase>>;
  *(_QWORD *)a1 = off_180240FA0;
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    (_QWORD *)(a1 + 56),
    a2);
  v7 = *a4;
  *(_DWORD *)(a1 + 36) = -1;
  *(_QWORD *)(a1 + 72) = v7;
  result = a1;
  *(_BYTE *)(a1 + 33) = 1;
  return result;
}
