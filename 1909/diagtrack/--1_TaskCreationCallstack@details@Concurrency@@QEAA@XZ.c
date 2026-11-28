/*
 * XREFs of ??1_TaskCreationCallstack@details@Concurrency@@QEAA@XZ @ 0x1801FD098
 * Callers:
 *     _Concurrency::details::_Task_impl_base::_CancelWithException_::_1_::dtor$0 @ 0x1801FD3AB (_Concurrency--details--_Task_impl_base--_CancelWithException_--_1_--dtor$0.c)
 *     _Concurrency::task_std::shared_ptr_Microsoft::Diagnostics::HttpResponse___::task_std::shared_ptr_Microsoft::Diagnostics::HttpResponse____Concurrency::task_completion_event_std::shared_ptr_Microsoft::Diagnostics::HttpResponse______::_1_::dtor$4 @ 0x1801FDC0E (_Concurrency--task_std--shared_ptr_Microsoft--Diagnostics--HttpResponse___--task_st_ea_1801FDC0E.c)
 *     _Concurrency::task_std::shared_ptr_Microsoft::Diagnostics::HttpResponse___::task_std::shared_ptr_Microsoft::Diagnostics::HttpResponse____Concurrency::task_completion_event_std::shared_ptr_Microsoft::Diagnostics::HttpResponse______::_1_::dtor$5 @ 0x1801FDC3A (_Concurrency--task_std--shared_ptr_Microsoft--Diagnostics--HttpResponse___--task_st_ea_1801FDC3A.c)
 *     _Concurrency::create_task_Concurrency::task_completion_event_std::shared_ptr_Microsoft::Diagnostics::HttpResponse______::_1_::dtor$2 @ 0x1801FE130 (_Concurrency--create_task_Concurrency--task_completion_event_std--shared_ptr_Micros_ea_1801FE130.c)
 *     _Concurrency::task_completion_event_std::shared_ptr_Microsoft::Diagnostics::HttpResponse___::set_exception_::_1_::dtor$1 @ 0x18020105E (_Concurrency--task_completion_event_std--shared_ptr_Microsoft--Diagnostics--HttpRes_ea_18020105E.c)
 * Callees:
 *     <none>
 */

void __fastcall Concurrency::details::_TaskCreationCallstack::~_TaskCreationCallstack(
        Concurrency::details::_TaskCreationCallstack *this)
{
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)this + 8);
}
