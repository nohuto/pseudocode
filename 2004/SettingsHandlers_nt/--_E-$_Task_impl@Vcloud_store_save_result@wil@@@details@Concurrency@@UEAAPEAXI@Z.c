/*
 * XREFs of ??_E?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@UEAAPEAXI@Z @ 0x1800EB310
 * Callers:
 *     <none>
 * Callees:
 *     ?_DeregisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x18004E5D8 (-_DeregisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistrati.c)
 *     ??1_Task_impl_base@details@Concurrency@@UEAA@XZ @ 0x18004EC3C (--1_Task_impl_base@details@Concurrency@@UEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
Concurrency::details::_Task_impl_base *__fastcall Concurrency::details::_Task_impl<wil::cloud_store_save_result>::`vector deleting destructor'(
        Concurrency::details::_Task_impl_base *this,
        char a2)
{
  struct pplx::details::_CancellationTokenRegistration *v4; // rdx
  volatile signed __int32 *v5; // rcx

  *(_QWORD *)this = &Concurrency::details::_Task_impl<wil::cloud_store_save_result>::`vftable';
  v4 = (struct pplx::details::_CancellationTokenRegistration *)*((_QWORD *)this + 15);
  if ( v4 )
  {
    pplx::details::_CancellationTokenState::_DeregisterCallback(
      *((pplx::details::_CancellationTokenState **)this + 14),
      v4);
    v5 = (volatile signed __int32 *)*((_QWORD *)this + 15);
    if ( _InterlockedExchangeAdd(v5 + 2, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
    *((_QWORD *)this + 15) = 0LL;
  }
  Concurrency::details::_Task_impl_base::~_Task_impl_base(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
