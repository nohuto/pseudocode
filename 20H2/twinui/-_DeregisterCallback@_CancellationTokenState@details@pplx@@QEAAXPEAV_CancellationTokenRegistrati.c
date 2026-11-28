/*
 * XREFs of ?_DeregisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x1801FF454
 * Callers:
 *     ?_DeregisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x1801FF574 (-_DeregisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXXZ.c)
 * Callees:
 *     ??0event_impl@details@pplx@@QEAA@XZ @ 0x1800626C8 (--0event_impl@details@pplx@@QEAA@XZ.c)
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x180201060 (-_Release@_RefCounterBase@details@pplx@@QEAAJXZ.c)
 *     ?remove@?$list@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QEAAXAEBQEAV_CancellationTokenRegistration@details@pplx@@@Z @ 0x180202BE8 (-remove@-$list@PEAV_CancellationTokenRegistration@details@pplx@@V-$allocator@PEAV_CancellationTo.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall pplx::details::_CancellationTokenState::_DeregisterCallback(
        pplx::details::_CancellationTokenState *this,
        struct pplx::details::_CancellationTokenRegistration *a2)
{
  pplx::details::_RefCounterBase *v2; // rdi
  char v4; // si
  _RTL_CRITICAL_SECTION *v5; // rbx
  signed __int32 v6; // eax
  pplx::details::_RefCounterBase *v7; // rcx
  HANDLE hObject; // [rsp+60h] [rbp+8h] BYREF
  pplx::details::_RefCounterBase *v9; // [rsp+68h] [rbp+10h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+70h] [rbp+18h]

  v9 = a2;
  v2 = a2;
  v4 = 0;
  v5 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
  lpCriticalSection = (LPCRITICAL_SECTION)((char *)this + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  if ( *((_QWORD *)this + 13) )
  {
    std::list<pplx::details::_CancellationTokenRegistration *>::remove((char *)this + 96, &v9);
    _InterlockedExchange((volatile __int32 *)v2 + 4, 2);
    v2 = v9;
    pplx::details::_RefCounterBase::_Release(v9);
    v5 = lpCriticalSection;
  }
  else
  {
    v4 = 1;
  }
  LeaveCriticalSection(v5);
  if ( v4 )
  {
    v6 = _InterlockedCompareExchange((volatile signed __int32 *)v2 + 4, 1, 0);
    if ( v6 )
    {
      if ( v6 != 3 && v6 != GetCurrentThreadId() )
      {
        pplx::details::event_impl::event_impl((pplx::details::event_impl *)&hObject);
        v7 = v9;
        *((_QWORD *)v9 + 3) = &hObject;
        if ( _InterlockedExchange((volatile __int32 *)v2 + 4, 2) != 3 )
          WaitForSingleObjectEx(**((HANDLE **)v7 + 3), 0xFFFFFFFF, 0);
        CloseHandle(hObject);
      }
    }
  }
}
