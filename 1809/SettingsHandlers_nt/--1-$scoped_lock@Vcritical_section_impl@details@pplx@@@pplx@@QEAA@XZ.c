/*
 * XREFs of ??1?$scoped_lock@Vcritical_section_impl@details@pplx@@@pplx@@QEAA@XZ @ 0x1801148A8
 * Callers:
 *     _pplx::details::_CancellationTokenState::_DeregisterCallback_::_1_::dtor$0 @ 0x18011884D (_pplx--details--_CancellationTokenState--_DeregisterCallback_--_1_--dtor$0.c)
 *     _pplx::details::_CancellationTokenState::_RegisterCallback_::_1_::dtor$0 @ 0x180119694 (_pplx--details--_CancellationTokenState--_RegisterCallback_--_1_--dtor$0.c)
 *     _pplx::details::_CancellationTokenState::_Cancel_::_1_::dtor$1 @ 0x180168A80 (_pplx--details--_CancellationTokenState--_Cancel_--_1_--dtor$1.c)
 *     _Concurrency::task_completion_event_unsigned_char_::_CancelInternal_::_1_::dtor$1 @ 0x180168D3A (_Concurrency--task_completion_event_unsigned_char_--_CancelInternal_--_1_--dtor$1.c)
 *     _Concurrency::task_completion_event_unsigned_char_::_RegisterTask_::_1_::dtor$0 @ 0x18016CD68 (_Concurrency--task_completion_event_unsigned_char_--_RegisterTask_--_1_--dtor$0.c)
 *     _Concurrency::task_completion_event_unsigned_char_::set_::_1_::dtor$1 @ 0x18016DD49 (_Concurrency--task_completion_event_unsigned_char_--set_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall pplx::scoped_lock<pplx::details::critical_section_impl>::~scoped_lock<pplx::details::critical_section_impl>(
        LPCRITICAL_SECTION *a1)
{
  LeaveCriticalSection(*a1);
}
