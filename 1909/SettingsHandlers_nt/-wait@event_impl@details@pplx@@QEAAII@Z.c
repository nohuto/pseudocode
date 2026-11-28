/*
 * XREFs of ?wait@event_impl@details@pplx@@QEAAII@Z @ 0x180145D20
 * Callers:
 *     ?_DeregisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x1800D7A30 (-_DeregisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistrati.c)
 *     ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ @ 0x1801456E0 (-_Wait@_Task_impl_base@details@Concurrency@@QEAA-AW4task_group_status@3@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall pplx::details::event_impl::wait(HANDLE *this)
{
  return (unsigned int)-(WaitForSingleObjectEx(*this, 0xFFFFFFFF, 0) != 0);
}
