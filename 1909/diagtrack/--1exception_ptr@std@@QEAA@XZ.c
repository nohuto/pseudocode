/*
 * XREFs of ??1exception_ptr@std@@QEAA@XZ @ 0x1801FD0A8
 * Callers:
 *     _Concurrency::details::_ExceptionHolder::_ExceptionHolder_::_1_::dtor$0 @ 0x1801FCF97 (_Concurrency--details--_ExceptionHolder--_ExceptionHolder_--_1_--dtor$0.c)
 *     _Concurrency::details::_ExceptionHolder::_RethrowUserException_::_1_::dtor$1 @ 0x1801FD68B (_Concurrency--details--_ExceptionHolder--_RethrowUserException_--_1_--dtor$1.c)
 *     _Concurrency::details::_Task_impl_base::_Wait_::_1_::dtor$0 @ 0x1801FD8C0 (_Concurrency--details--_Task_impl_base--_Wait_--_1_--dtor$0.c)
 *     _Concurrency::task_completion_event_std::shared_ptr_Microsoft::Diagnostics::HttpResponse___::_StoreException_std::exception_ptr__::_1_::dtor$0 @ 0x1801FDF59 (_Concurrency--task_completion_event_std--shared_ptr_Microsoft--Diagnostics--HttpResponse___--_St.c)
 *     _std::call_once__lambda_0e64988457575224279dcb6d61e61bdd____::_1_::dtor$0 @ 0x1801FE00D (_std--call_once__lambda_0e64988457575224279dcb6d61e61bdd____--_1_--dtor$0.c)
 *     _std::call_once__lambda_0e64988457575224279dcb6d61e61bdd____::_1_::dtor$11 @ 0x1801FE019 (_std--call_once__lambda_0e64988457575224279dcb6d61e61bdd____--_1_--dtor$11.c)
 *     __lambda_713ee8bbd6b08550d59c52695cab5ce3_::operator()_::_1_::dtor$4 @ 0x1801FE9F7 (__lambda_713ee8bbd6b08550d59c52695cab5ce3_--operator()_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::HttpRequest::OnError_::_1_::dtor$0 @ 0x1801FF0EF (_Microsoft--Diagnostics--HttpRequest--OnError_--_1_--dtor$0.c)
 *     _Concurrency::details::_Task_impl_base::_ScheduleTask_::_1_::dtor$0 @ 0x180200BE4 (_Concurrency--details--_Task_impl_base--_ScheduleTask_--_1_--dtor$0.c)
 *     _Concurrency::task_completion_event_std::shared_ptr_Microsoft::Diagnostics::HttpResponse___::_ToExceptionHolder_::_1_::dtor$0 @ 0x180200C85 (_Concurrency--task_completion_event_std--shared_ptr_Microsoft--Diagnostics--HttpResponse___--_To.c)
 *     _Concurrency::task_completion_event_std::shared_ptr_Microsoft::Diagnostics::HttpResponse___::set_exception_::_1_::dtor$0 @ 0x180201052 (_Concurrency--task_completion_event_std--shared_ptr_Microsoft--Diagnostics--HttpRes_ea_180201052.c)
 *     _Concurrency::task_completion_event_std::shared_ptr_Microsoft::Diagnostics::HttpResponse___::set_exception_::_1_::dtor$6 @ 0x18020106A (_Concurrency--task_completion_event_std--shared_ptr_Microsoft--Diagnostics--HttpRes_ea_18020106A.c)
 * Callees:
 *     <none>
 */

void __fastcall std::exception_ptr::~exception_ptr(std::exception_ptr *this)
{
  __ExceptionPtrDestroy(this);
}
