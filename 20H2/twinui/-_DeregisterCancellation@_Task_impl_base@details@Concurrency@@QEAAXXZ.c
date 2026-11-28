/*
 * XREFs of ?_DeregisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x1801FF574
 * Callers:
 *     ??1?$_Task_impl@E@details@Concurrency@@UEAA@XZ @ 0x1801F3EB8 (--1-$_Task_impl@E@details@Concurrency@@UEAA@XZ.c)
 *     ??1?$_Task_impl@J@details@Concurrency@@UEAA@XZ @ 0x1801F3EF0 (--1-$_Task_impl@J@details@Concurrency@@UEAA@XZ.c)
 *     ??1?$_Task_impl@_N@details@Concurrency@@UEAA@XZ @ 0x1801F3F28 (--1-$_Task_impl@_N@details@Concurrency@@UEAA@XZ.c)
 * Callees:
 *     ?_DeregisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x1801FF454 (-_DeregisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistrati.c)
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x180201060 (-_Release@_RefCounterBase@details@pplx@@QEAAJXZ.c)
 */

void __fastcall Concurrency::details::_Task_impl_base::_DeregisterCancellation(
        Concurrency::details::_Task_impl_base *this)
{
  struct pplx::details::_CancellationTokenRegistration *v1; // rdx

  v1 = (struct pplx::details::_CancellationTokenRegistration *)*((_QWORD *)this + 15);
  if ( v1 )
  {
    pplx::details::_CancellationTokenState::_DeregisterCallback(
      *((pplx::details::_CancellationTokenState **)this + 14),
      v1);
    pplx::details::_RefCounterBase::_Release(*((pplx::details::_RefCounterBase **)this + 15));
    *((_QWORD *)this + 15) = 0LL;
  }
}
