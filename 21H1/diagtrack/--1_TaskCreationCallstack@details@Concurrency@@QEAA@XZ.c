/*
 * XREFs of ??1_TaskCreationCallstack@details@Concurrency@@QEAA@XZ @ 0x180154B68
 * Callers:
 *     _Concurrency::create_task_Concurrency::task_completion_event_std::shared_ptr_Microsoft::Diagnostics::HttpResponse______::_1_::dtor$2 @ 0x1802AEC58 (_Concurrency--create_task_Concurrency--task_completion_event_std--shared_ptr_Micros_ea_1802AEC58.c)
 *     _Concurrency::task_std::shared_ptr_Microsoft::Diagnostics::HttpResponse___::task_std::shared_ptr_Microsoft::Diagnostics::HttpResponse____Concurrency::task_completion_event_std::shared_ptr_Microsoft::Diagnostics::HttpResponse______::_1_::dtor$4 @ 0x1802AECA0 (_Concurrency--task_std--shared_ptr_Microsoft--Diagnostics--HttpResponse___--task_st_ea_1802AECA0.c)
 *     _Concurrency::task_std::shared_ptr_Microsoft::Diagnostics::HttpResponse___::task_std::shared_ptr_Microsoft::Diagnostics::HttpResponse____Concurrency::task_completion_event_std::shared_ptr_Microsoft::Diagnostics::HttpResponse______::_1_::dtor$5 @ 0x1802AECD3 (_Concurrency--task_std--shared_ptr_Microsoft--Diagnostics--HttpResponse___--task_st_ea_1802AECD3.c)
 *     _Concurrency::task_completion_event_std::shared_ptr_Microsoft::Diagnostics::HttpResponse___::set_exception_::_1_::dtor$1 @ 0x1802BD4C3 (_Concurrency--task_completion_event_std--shared_ptr_Microsoft--Diagnostics--HttpRes_ea_1802BD4C3.c)
 * Callees:
 *     <none>
 */

void __fastcall Concurrency::details::_TaskCreationCallstack::~_TaskCreationCallstack(
        Concurrency::details::_TaskCreationCallstack *this)
{
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64 *)this + 1);
}
