/*
 * XREFs of ?_RegisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x18004C1A8
 * Callers:
 *     ?_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x18004CB94 (-_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXXZ.c)
 *     ?_JoinAllTokens_Add@details@Concurrency@@YAXAEBVcancellation_token_source@pplx@@PEAV_CancellationTokenState@14@@Z @ 0x1800F6620 (-_JoinAllTokens_Add@details@Concurrency@@YAXAEBVcancellation_token_source@pplx@@PEAV_Cancellatio.c)
 * Callees:
 *     ??$_Buynode@AEBQEAV_CancellationTokenRegistration@details@pplx@@@?$_List_buy@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QEAAPEAU?$_List_node@PEAV_CancellationTokenRegistration@details@pplx@@PEAX@1@PEAU21@0AEBQEAV_CancellationTokenRegistration@details@pplx@@@Z @ 0x180052700 (--$_Buynode@AEBQEAV_CancellationTokenRegistration@details@pplx@@@-$_List_buy@PEAV_CancellationTo.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180234CFC (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall pplx::details::_CancellationTokenState::_RegisterCallback(
        pplx::details::_CancellationTokenState *this,
        struct pplx::details::_CancellationTokenRegistration *a2)
{
  struct pplx::details::_CancellationTokenRegistration *v4; // rbp
  char v5; // r14
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  unsigned __int32 v8; // eax
  __int64 v9; // rcx
  unsigned __int32 v10; // ett
  __int64 v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // rax
  DWORD CurrentThreadId; // ebx
  signed __int32 v15; // eax
  struct pplx::details::_CancellationTokenRegistration *v16; // [rsp+68h] [rbp+10h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+70h] [rbp+18h]

  v16 = a2;
  _InterlockedExchange((volatile __int32 *)a2 + 4, 0);
  v4 = v16;
  _InterlockedExchangeAdd((volatile signed __int32 *)v16 + 2, 1u);
  *((_QWORD *)v16 + 4) = this;
  v5 = 1;
  _m_prefetchw((char *)this + 16);
  v6 = *((_DWORD *)this + 4);
  do
  {
    v7 = v6;
    v6 = _InterlockedCompareExchange((volatile signed __int32 *)this + 4, v6, v6);
  }
  while ( v7 != v6 );
  if ( v6 )
    goto LABEL_10;
  lpCriticalSection = (LPCRITICAL_SECTION)((char *)this + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  _m_prefetchw((char *)this + 16);
  v8 = *((_DWORD *)this + 4);
  do
  {
    v9 = v8;
    v10 = v8;
    v8 = _InterlockedCompareExchange((volatile signed __int32 *)this + 4, v8, v8);
  }
  while ( v10 != v8 );
  if ( !v8 )
  {
    v5 = 0;
    v11 = *((_QWORD *)this + 12);
    v12 = std::_List_buy<pplx::details::_CancellationTokenRegistration *>::_Buynode<pplx::details::_CancellationTokenRegistration * const &>(
            v9,
            v11,
            *(_QWORD *)(v11 + 8),
            &v16,
            -2LL);
    v13 = *((_QWORD *)this + 13);
    if ( v13 == 0xAAAAAAAAAAAAAA9LL )
      std::_Xlength_error("list<T> too long");
    *((_QWORD *)this + 13) = v13 + 1;
    *(_QWORD *)(v11 + 8) = v12;
    **(_QWORD **)(v12 + 8) = v12;
  }
  LeaveCriticalSection(lpCriticalSection);
  if ( v5 )
  {
LABEL_10:
    CurrentThreadId = GetCurrentThreadId();
    if ( !_InterlockedCompareExchange((volatile signed __int32 *)a2 + 4, CurrentThreadId, 0) )
    {
      (*(void (__fastcall **)(struct pplx::details::_CancellationTokenRegistration *, _QWORD))(*(_QWORD *)v16 + 16LL))(
        v16,
        *(_QWORD *)v16);
      v15 = _InterlockedCompareExchange((volatile signed __int32 *)a2 + 4, 3, CurrentThreadId);
      if ( CurrentThreadId != v15 )
        CurrentThreadId = v15;
      if ( CurrentThreadId == 2 )
        SetEvent(**((HANDLE **)v16 + 3));
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v4 + 2, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(struct pplx::details::_CancellationTokenRegistration *))(*(_QWORD *)v16 + 8LL))(v16);
  }
}
