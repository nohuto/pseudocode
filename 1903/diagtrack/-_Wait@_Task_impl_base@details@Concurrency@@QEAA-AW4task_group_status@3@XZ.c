/*
 * XREFs of ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ @ 0x1800ECB88
 * Callers:
 *     ?get@?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA?AV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@XZ @ 0x1800ECDC8 (-get@-$task@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA-AV-$shar.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ @ 0x1800ECB3C (-_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall Concurrency::details::_Task_impl_base::_Wait(__int64 a1)
{
  __int64 v1; // rdi
  int v2; // ebx
  __int64 v3; // rsi
  struct _Mtx_internal_imp_t *v4; // r14
  int v5; // eax
  int v6; // eax
  __int64 v7; // rsi
  int v8; // eax
  int v9; // eax
  struct _Mtx_internal_imp_t *v10; // rsi
  int v11; // eax
  int v12; // eax
  Concurrency::details::_ExceptionHolder *v13; // rcx
  _Mtx_t v15; // [rsp+28h] [rbp-60h] BYREF
  char v16; // [rsp+30h] [rbp-58h]
  _Mtx_t v17; // [rsp+38h] [rbp-50h] BYREF
  char v18; // [rsp+40h] [rbp-48h]
  _Mtx_t v19; // [rsp+48h] [rbp-40h] BYREF
  char v20; // [rsp+50h] [rbp-38h]
  _BYTE v21[48]; // [rsp+58h] [rbp-30h] BYREF
  struct _Mtx_internal_imp_t *v23; // [rsp+98h] [rbp+10h]

  v1 = a1;
  v2 = 0;
  if ( *(_BYTE *)(a1 + 12) )
  {
    v3 = a1 + 136;
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v15,
      (struct _Mtx_internal_imp_t *)(a1 + 208));
    v4 = v15;
    while ( *(int *)(v3 + 176) < 2 )
    {
      v5 = _Cnd_wait((_Cnd_t)v3, v4);
      if ( v5 )
        std::_Throw_C_error(v5);
    }
    if ( v16 )
    {
      v6 = _Mtx_unlock(v4);
      if ( v6 )
        std::_Throw_C_error(v6);
    }
  }
  else
  {
    try
    {
      v7 = a1 + 136;
      v23 = (struct _Mtx_internal_imp_t *)(a1 + 208);
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
        (__int64)&v17,
        (struct _Mtx_internal_imp_t *)(a1 + 208));
      while ( *(int *)(v7 + 176) < 2 )
      {
        v8 = _Cnd_wait((_Cnd_t)v7, v17);
        if ( v8 )
          std::_Throw_C_error(v8);
      }
      if ( v18 )
      {
        v9 = _Mtx_unlock(v17);
        if ( v9 )
          std::_Throw_C_error(v9);
      }
    }
    catch ( Concurrency::details::_Interruption_exception )
    {
      v1 = a1;
      v2 = 0;
    }
    catch ( Concurrency::task_canceled )
    {
      v1 = a1;
      v2 = 0;
    }
    catch ( ... )
    {
      if ( !*(_QWORD *)(a1 + 16) )
      {
        __ExceptionPtrCreate(v21);
        __ExceptionPtrCurrentException(v21);
        Concurrency::details::_Task_impl_base::_CancelWithException(
          (Concurrency::details::_Task_impl_base *)a1,
          (const struct std::exception_ptr *)v21);
        __ExceptionPtrDestroy(v21);
      }
      Concurrency::details::_ExceptionHolder::_RethrowUserException(*(Concurrency::details::_ExceptionHolder **)(a1 + 16));
    }
    if ( *(_BYTE *)(v1 + 13) )
    {
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v19, v23);
      v10 = v19;
      while ( *(int *)(v1 + 312) < 2 )
      {
        v11 = _Cnd_wait((_Cnd_t)(v1 + 136), v10);
        if ( v11 )
          std::_Throw_C_error(v11);
      }
      if ( v20 )
      {
        v12 = _Mtx_unlock(v10);
        if ( v12 )
          std::_Throw_C_error(v12);
      }
    }
  }
  v13 = *(Concurrency::details::_ExceptionHolder **)(v1 + 16);
  if ( v13 )
    Concurrency::details::_ExceptionHolder::_RethrowUserException(v13);
  LOBYTE(v2) = *(_DWORD *)(v1 + 8) == 4;
  return (unsigned int)(v2 + 1);
}
