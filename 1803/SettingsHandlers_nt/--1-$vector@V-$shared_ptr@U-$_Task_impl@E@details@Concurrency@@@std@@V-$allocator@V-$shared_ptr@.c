/*
 * XREFs of ??1?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@QEAA@XZ @ 0x180153C24
 * Callers:
 *     _Concurrency::task_completion_event_unsigned_char_::_CancelInternal_::_1_::dtor$0 @ 0x18015944B (_Concurrency--task_completion_event_unsigned_char_--_CancelInternal_--_1_--dtor$0.c)
 *     _Concurrency::task_completion_event_unsigned_char_::set_::_1_::dtor$0 @ 0x18015DC55 (_Concurrency--task_completion_event_unsigned_char_--set_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::~vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>(
        __int64 a1)
{
  return std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::_Tidy(a1);
}
