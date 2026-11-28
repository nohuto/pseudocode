/*
 * XREFs of ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ @ 0x1800F34E8
 * Callers:
 *     ?get@?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA?AV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@XZ @ 0x1800F3720 (-get@-$task@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA-AV-$shar.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ @ 0x1800F349C (-_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall Concurrency::details::_Task_impl_base::_Wait(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rsi
  int v3; // ebx
  struct _Mtx_internal_imp_t *v4; // r14
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  struct _Mtx_internal_imp_t *v9; // rsi
  int v10; // eax
  int v11; // eax
  Concurrency::details::_ExceptionHolder *v12; // rcx
  _Mtx_t v14; // [rsp+28h] [rbp-60h] BYREF
  char v15; // [rsp+30h] [rbp-58h]
  _Mtx_t v16; // [rsp+38h] [rbp-50h] BYREF
  char v17; // [rsp+40h] [rbp-48h]
  _Mtx_t v18; // [rsp+48h] [rbp-40h] BYREF
  char v19; // [rsp+50h] [rbp-38h]
  _BYTE v20[48]; // [rsp+58h] [rbp-30h] BYREF
  struct _Mtx_internal_imp_t *v22; // [rsp+98h] [rbp+10h]

  v1 = a1;
  v2 = a1 + 136;
  v3 = 0;
  if ( *(_BYTE *)(a1 + 12) )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v14,
      (struct _Mtx_internal_imp_t *)(a1 + 208));
    v4 = v14;
    while ( *(int *)(v2 + 176) < 2 )
    {
      v5 = _Cnd_wait((_Cnd_t)v2, v4);
      if ( v5 )
        std::_Throw_C_error(v5);
    }
    if ( v15 )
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
      v22 = (struct _Mtx_internal_imp_t *)(a1 + 208);
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
        (__int64)&v16,
        (struct _Mtx_internal_imp_t *)(a1 + 208));
      while ( *(int *)(v2 + 176) < 2 )
      {
        v7 = _Cnd_wait((_Cnd_t)v2, v16);
        if ( v7 )
          std::_Throw_C_error(v7);
      }
      if ( v17 )
      {
        v8 = _Mtx_unlock(v16);
        if ( v8 )
          std::_Throw_C_error(v8);
      }
    }
    catch ( Concurrency::details::_Interruption_exception )
    {
      v1 = a1;
      v3 = 0;
    }
    catch ( Concurrency::task_canceled )
    {
      v1 = a1;
      v3 = 0;
    }
    catch ( ... )
    {
      if ( !*(_QWORD *)(a1 + 16) )
      {
        __ExceptionPtrCreate(v20);
        __ExceptionPtrCurrentException(v20);
        Concurrency::details::_Task_impl_base::_CancelWithException(
          (Concurrency::details::_Task_impl_base *)a1,
          (const struct std::exception_ptr *)v20);
        __ExceptionPtrDestroy(v20);
      }
      Concurrency::details::_ExceptionHolder::_RethrowUserException(*(Concurrency::details::_ExceptionHolder **)(a1 + 16));
    }
    if ( *(_BYTE *)(v1 + 13) )
    {
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v18, v22);
      v9 = v18;
      while ( *(int *)(v1 + 312) < 2 )
      {
        v10 = _Cnd_wait((_Cnd_t)(v1 + 136), v9);
        if ( v10 )
          std::_Throw_C_error(v10);
      }
      if ( v19 )
      {
        v11 = _Mtx_unlock(v9);
        if ( v11 )
          std::_Throw_C_error(v11);
      }
    }
  }
  v12 = *(Concurrency::details::_ExceptionHolder **)(v1 + 16);
  if ( v12 )
    Concurrency::details::_ExceptionHolder::_RethrowUserException(v12);
  LOBYTE(v3) = *(_DWORD *)(v1 + 8) == 4;
  return (unsigned int)(v3 + 1);
}
