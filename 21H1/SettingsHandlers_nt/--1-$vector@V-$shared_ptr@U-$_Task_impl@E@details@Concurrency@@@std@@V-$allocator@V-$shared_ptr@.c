/*
 * XREFs of ??1?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@QEAA@XZ @ 0x1800F739C
 * Callers:
 *     _Concurrency::task_completion_event_unsigned_char_::set_::_1_::dtor$0 @ 0x18024A870 (_Concurrency--task_completion_event_unsigned_char_--set_--_1_--dtor$0.c)
 *     _Concurrency::task_completion_event_unsigned_char_::_CancelInternal_::_1_::dtor$0 @ 0x18024A894 (_Concurrency--task_completion_event_unsigned_char_--_CancelInternal_--_1_--dtor$0.c)
 * Callees:
 *     ?_Destroy@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@IEAAXPEAV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@2@0@Z @ 0x1800F7760 (-_Destroy@-$vector@V-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@V-$allocator@V-$shar.c)
 */

void __fastcall std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::~vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>(
        _QWORD *a1)
{
  if ( *a1 )
  {
    std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::_Destroy(a1, *a1, a1[1]);
    operator delete((void *)*a1);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
