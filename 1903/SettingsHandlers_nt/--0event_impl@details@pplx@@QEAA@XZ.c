/*
 * XREFs of ??0event_impl@details@pplx@@QEAA@XZ @ 0x180142078
 * Callers:
 *     ??0_Task_impl_base@details@Concurrency@@QEAA@PEAV_CancellationTokenState@1pplx@@Uscheduler_ptr@2@@Z @ 0x1800D16B0 (--0_Task_impl_base@details@Concurrency@@QEAA@PEAV_CancellationTokenState@1pplx@@Uscheduler_ptr@2.c)
 *     ?_DeregisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x1800D65D0 (-_DeregisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistrati.c)
 *     ??0_CancellationTokenState@details@pplx@@QEAA@XZ @ 0x180141F4C (--0_CancellationTokenState@details@pplx@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

pplx::details::event_impl *__fastcall pplx::details::event_impl::event_impl(pplx::details::event_impl *this)
{
  HANDLE Event; // rax

  Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  *(_QWORD *)this = Event;
  if ( Event )
    ResetEvent(Event);
  return this;
}
