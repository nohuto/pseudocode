/*
 * XREFs of ??1exception_ptr@std@@QEAA@XZ @ 0x1800EBD04
 * Callers:
 *     _Concurrency::details::_ExceptionHolder::_ExceptionHolder_::_1_::dtor$0 @ 0x1800EBC23 (_Concurrency--details--_ExceptionHolder--_ExceptionHolder_--_1_--dtor$0.c)
 *     _Concurrency::details::_ExceptionHolder::_RethrowUserException_::_1_::dtor$1 @ 0x1800ECB73 (_Concurrency--details--_ExceptionHolder--_RethrowUserException_--_1_--dtor$1.c)
 *     _Concurrency::details::_Task_impl_base::_Wait_::_1_::dtor$0 @ 0x1800ECDA8 (_Concurrency--details--_Task_impl_base--_Wait_--_1_--dtor$0.c)
 *     _Concurrency::task_completion_event_std::shared_ptr_Microsoft::Diagnostics::HttpResponse___::_StoreException_std::exception_ptr__::_1_::dtor$0 @ 0x1800ED5B5 (_Concurrency--task_completion_event_std--shared_ptr_Microsoft--Diagnostics--HttpResponse___--_St.c)
 *     _std::call_once__lambda_0e64988457575224279dcb6d61e61bdd____::_1_::dtor$0 @ 0x1800ED669 (_std--call_once__lambda_0e64988457575224279dcb6d61e61bdd____--_1_--dtor$0.c)
 *     _std::call_once__lambda_0e64988457575224279dcb6d61e61bdd____::_1_::dtor$11 @ 0x1800ED675 (_std--call_once__lambda_0e64988457575224279dcb6d61e61bdd____--_1_--dtor$11.c)
 *     __lambda_713ee8bbd6b08550d59c52695cab5ce3_::operator()_::_1_::dtor$4 @ 0x1800EE82F (__lambda_713ee8bbd6b08550d59c52695cab5ce3_--operator()_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::HttpRequest::OnError_::_1_::dtor$0 @ 0x1800EEEA7 (_Microsoft--Diagnostics--HttpRequest--OnError_--_1_--dtor$0.c)
 *     _Concurrency::details::_Task_impl_base::_ScheduleTask_::_1_::dtor$0 @ 0x1800F0B34 (_Concurrency--details--_Task_impl_base--_ScheduleTask_--_1_--dtor$0.c)
 *     _Concurrency::task_completion_event_std::shared_ptr_Microsoft::Diagnostics::HttpResponse___::_ToExceptionHolder_::_1_::dtor$0 @ 0x1800F0BD5 (_Concurrency--task_completion_event_std--shared_ptr_Microsoft--Diagnostics--HttpResponse___--_To.c)
 *     _Concurrency::task_completion_event_std::shared_ptr_Microsoft::Diagnostics::HttpResponse___::set_exception_::_1_::dtor$0 @ 0x1800F0FA2 (_Concurrency--task_completion_event_std--shared_ptr_Microsoft--Diagnostics--HttpRes_ea_1800F0FA2.c)
 *     _Concurrency::task_completion_event_std::shared_ptr_Microsoft::Diagnostics::HttpResponse___::set_exception_::_1_::dtor$6 @ 0x1800F0FBA (_Concurrency--task_completion_event_std--shared_ptr_Microsoft--Diagnostics--HttpRes_ea_1800F0FBA.c)
 * Callees:
 *     <none>
 */

void __fastcall std::exception_ptr::~exception_ptr(std::exception_ptr *this)
{
  __ExceptionPtrDestroy(this);
}
