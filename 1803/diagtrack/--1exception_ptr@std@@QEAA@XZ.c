/*
 * XREFs of ??1exception_ptr@std@@QEAA@XZ @ 0x1800CB4E0
 * Callers:
 *     _Concurrency::details::_ExceptionHolder::_ExceptionHolder_::_1_::dtor$0 @ 0x1800CB423 (_Concurrency--details--_ExceptionHolder--_ExceptionHolder_--_1_--dtor$0.c)
 *     _Concurrency::details::_ExceptionHolder::_RethrowUserException_::_1_::dtor$1 @ 0x1800CC223 (_Concurrency--details--_ExceptionHolder--_RethrowUserException_--_1_--dtor$1.c)
 *     _Concurrency::details::_Task_impl_base::_Wait_::_1_::dtor$0 @ 0x1800CC449 (_Concurrency--details--_Task_impl_base--_Wait_--_1_--dtor$0.c)
 *     _Concurrency::task_completion_event_std::shared_ptr_Microsoft::Diagnostics::HttpResponse___::_StoreException_std::exception_ptr__::_1_::dtor$0 @ 0x1800CCC7C (_Concurrency--task_completion_event_std--shared_ptr_Microsoft--Diagnostics--HttpResponse___--_St.c)
 *     _std::call_once__lambda_0e64988457575224279dcb6d61e61bdd____::_1_::dtor$0 @ 0x1800CCD29 (_std--call_once__lambda_0e64988457575224279dcb6d61e61bdd____--_1_--dtor$0.c)
 *     _std::call_once__lambda_0e64988457575224279dcb6d61e61bdd____::_1_::dtor$15 @ 0x1800CCD35 (_std--call_once__lambda_0e64988457575224279dcb6d61e61bdd____--_1_--dtor$15.c)
 *     __lambda_713ee8bbd6b08550d59c52695cab5ce3_::operator()_::_1_::dtor$4 @ 0x1800CDDE8 (__lambda_713ee8bbd6b08550d59c52695cab5ce3_--operator()_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::HttpRequest::OnError_::_1_::dtor$0 @ 0x1800CE412 (_Microsoft--Diagnostics--HttpRequest--OnError_--_1_--dtor$0.c)
 *     _Concurrency::details::_Task_impl_base::_ScheduleTask_::_1_::dtor$0 @ 0x1800CFF40 (_Concurrency--details--_Task_impl_base--_ScheduleTask_--_1_--dtor$0.c)
 *     _Concurrency::task_completion_event_std::shared_ptr_Microsoft::Diagnostics::HttpResponse___::_ToExceptionHolder_::_1_::dtor$0 @ 0x1800CFFD0 (_Concurrency--task_completion_event_std--shared_ptr_Microsoft--Diagnostics--HttpResponse___--_To.c)
 *     _Concurrency::task_completion_event_std::shared_ptr_Microsoft::Diagnostics::HttpResponse___::set_exception_::_1_::dtor$0 @ 0x1800D03B6 (_Concurrency--task_completion_event_std--shared_ptr_Microsoft--Diagnostics--HttpRes_ea_1800D03B6.c)
 *     _Concurrency::task_completion_event_std::shared_ptr_Microsoft::Diagnostics::HttpResponse___::set_exception_::_1_::dtor$6 @ 0x1800D03CE (_Concurrency--task_completion_event_std--shared_ptr_Microsoft--Diagnostics--HttpRes_ea_1800D03CE.c)
 * Callees:
 *     <none>
 */

void __fastcall std::exception_ptr::~exception_ptr(std::exception_ptr *this)
{
  __ExceptionPtrDestroy(this);
}
