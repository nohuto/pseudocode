/*
 * XREFs of ??1exception_ptr@std@@QEAA@XZ @ 0x180157148
 * Callers:
 *     _Concurrency::details::_Task_impl_base::_ScheduleTask_::_1_::dtor$0 @ 0x1802AEAFC (_Concurrency--details--_Task_impl_base--_ScheduleTask_--_1_--dtor$0.c)
 *     _std::call_once__lambda_0e64988457575224279dcb6d61e61bdd____::_1_::dtor$6 @ 0x1802AEB0E (_std--call_once__lambda_0e64988457575224279dcb6d61e61bdd____--_1_--dtor$6.c)
 *     _Concurrency::details::_ExceptionHolder::_ExceptionHolder_::_1_::dtor$0 @ 0x1802BD4AD (_Concurrency--details--_ExceptionHolder--_ExceptionHolder_--_1_--dtor$0.c)
 *     _Concurrency::details::_ExceptionHolder::_RethrowUserException_::_1_::dtor$2 @ 0x1802BD4FC (_Concurrency--details--_ExceptionHolder--_RethrowUserException_--_1_--dtor$2.c)
 *     _Concurrency::task_completion_event_std::shared_ptr_Microsoft::Diagnostics::HttpResponse___::_StoreException_std::exception_ptr__::_1_::dtor$0 @ 0x1802BD582 (_Concurrency--task_completion_event_std--shared_ptr_Microsoft--Diagnostics--HttpResponse___--_St.c)
 *     _Concurrency::task_completion_event_std::shared_ptr_Microsoft::Diagnostics::HttpResponse___::_ToExceptionHolder_::_1_::dtor$0 @ 0x1802BD646 (_Concurrency--task_completion_event_std--shared_ptr_Microsoft--Diagnostics--HttpResponse___--_To.c)
 *     _Concurrency::task_completion_event_std::shared_ptr_Microsoft::Diagnostics::HttpResponse___::set_exception_::_1_::dtor$0 @ 0x1802BD76B (_Concurrency--task_completion_event_std--shared_ptr_Microsoft--Diagnostics--HttpRes_ea_1802BD76B.c)
 *     _Concurrency::task_completion_event_std::shared_ptr_Microsoft::Diagnostics::HttpResponse___::set_exception_::_1_::dtor$4 @ 0x1802BD77D (_Concurrency--task_completion_event_std--shared_ptr_Microsoft--Diagnostics--HttpRes_ea_1802BD77D.c)
 * Callees:
 *     <none>
 */

void __fastcall std::exception_ptr::~exception_ptr(std::exception_ptr *this)
{
  __ExceptionPtrDestroy(this);
}
