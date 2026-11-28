/*
 * XREFs of ??1_TaskCreationCallstack@details@Concurrency@@QEAA@XZ @ 0x1800EBCF4
 * Callers:
 *     _Concurrency::details::_Task_impl_base::_CancelWithException_::_1_::dtor$0 @ 0x1800EC8AB (_Concurrency--details--_Task_impl_base--_CancelWithException_--_1_--dtor$0.c)
 *     _Concurrency::task_std::shared_ptr_Microsoft::Diagnostics::HttpResponse___::task_std::shared_ptr_Microsoft::Diagnostics::HttpResponse____Concurrency::task_completion_event_std::shared_ptr_Microsoft::Diagnostics::HttpResponse______::_1_::dtor$4 @ 0x1800ED0F6 (_Concurrency--task_std--shared_ptr_Microsoft--Diagnostics--HttpResponse___--task_st_ea_1800ED0F6.c)
 *     _Concurrency::task_std::shared_ptr_Microsoft::Diagnostics::HttpResponse___::task_std::shared_ptr_Microsoft::Diagnostics::HttpResponse____Concurrency::task_completion_event_std::shared_ptr_Microsoft::Diagnostics::HttpResponse______::_1_::dtor$5 @ 0x1800ED122 (_Concurrency--task_std--shared_ptr_Microsoft--Diagnostics--HttpResponse___--task_st_ea_1800ED122.c)
 *     _Concurrency::create_task_Concurrency::task_completion_event_std::shared_ptr_Microsoft::Diagnostics::HttpResponse______::_1_::dtor$2 @ 0x1800ED78C (_Concurrency--create_task_Concurrency--task_completion_event_std--shared_ptr_Micros_ea_1800ED78C.c)
 *     _Concurrency::task_completion_event_std::shared_ptr_Microsoft::Diagnostics::HttpResponse___::set_exception_::_1_::dtor$1 @ 0x1800F0FAE (_Concurrency--task_completion_event_std--shared_ptr_Microsoft--Diagnostics--HttpRes_ea_1800F0FAE.c)
 * Callees:
 *     <none>
 */

void __fastcall Concurrency::details::_TaskCreationCallstack::~_TaskCreationCallstack(
        Concurrency::details::_TaskCreationCallstack *this)
{
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)this + 8);
}
