/*
 * XREFs of ?wait@event_impl@details@pplx@@QEAAII@Z @ 0x18016DE20
 * Callers:
 *     ?_DeregisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x180118750 (-_DeregisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistrati.c)
 *     ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ @ 0x18016D688 (-_Wait@_Task_impl_base@details@Concurrency@@QEAA-AW4task_group_status@3@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall pplx::details::event_impl::wait(HANDLE *this)
{
  return (unsigned int)-(WaitForSingleObjectEx(*this, 0xFFFFFFFF, 0) != 0);
}
