/*
 * XREFs of ??1_CancellationTokenState@details@Concurrency@@UEAA@XZ @ 0x180059CAC
 * Callers:
 *     ??_E_CancellationTokenState@details@Concurrency@@UEAAPEAXI@Z @ 0x18005A460 (--_E_CancellationTokenState@details@Concurrency@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1TokenRegistrationContainer@_CancellationTokenState@details@Concurrency@@QEAA@XZ @ 0x180059C50 (--1TokenRegistrationContainer@_CancellationTokenState@details@Concurrency@@QEAA@XZ.c)
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x18005CA68 (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_CancellationTokenState::~_CancellationTokenState(
        Concurrency::details::_CancellationTokenState *this)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  int v3; // eax
  Concurrency::details::_RefCounter **v4; // rdi
  int v5; // eax
  Concurrency::details::_RefCounter *v6; // rcx
  _QWORD v7[4]; // [rsp+28h] [rbp-20h] BYREF

  *(_QWORD *)this = &Concurrency::details::_CancellationTokenState::`vftable';
  v2 = (Concurrency::details::_CancellationTokenState *)((char *)this + 24);
  v3 = _Mtx_lock((Concurrency::details::_CancellationTokenState *)((char *)this + 24));
  if ( v3 )
    std::_Throw_C_error(v3);
  v4 = (Concurrency::details::_RefCounter **)*((_QWORD *)this + 13);
  v7[0] = v4;
  *((_QWORD *)this + 13) = 0LL;
  v7[1] = *((_QWORD *)this + 14);
  *((_QWORD *)this + 14) = 0LL;
  v5 = _Mtx_unlock(v2);
  if ( v5 )
    std::_Throw_C_error(v5);
  while ( v4 )
  {
    v6 = *v4;
    _InterlockedExchange((volatile __int32 *)*v4 + 4, 2);
    Concurrency::details::_RefCounter::_Release(v6);
    v4 = (Concurrency::details::_RefCounter **)v4[1];
  }
  Concurrency::details::_CancellationTokenState::TokenRegistrationContainer::~TokenRegistrationContainer((Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *)v7);
  Concurrency::details::_CancellationTokenState::TokenRegistrationContainer::~TokenRegistrationContainer((Concurrency::details::_CancellationTokenState *)((char *)this + 104));
  _Mtx_destroy_in_situ(v2);
  *(_QWORD *)this = &Concurrency::details::_RefCounter::`vftable';
}
