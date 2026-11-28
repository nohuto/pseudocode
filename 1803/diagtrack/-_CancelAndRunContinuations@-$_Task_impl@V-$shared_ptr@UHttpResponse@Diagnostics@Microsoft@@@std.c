/*
 * XREFs of ?_CancelAndRunContinuations@?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x1800CF160
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ @ 0x1800906A8 (--R-$_Func_class@X$$V@std@@QEBAXXZ.c)
 *     Concurrency::details::_ScheduleFuncWithAutoInline @ 0x1800CFDD8 (Concurrency--details--_ScheduleFuncWithAutoInline.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x180154218 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_CancelAndRunContinuations(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        _QWORD *a5)
{
  int v8; // eax
  int v9; // eax
  __int64 v10; // rdx
  std::_Ref_count_base *v11; // rcx
  int v12; // ebx
  int v13; // eax
  int v14; // ebx
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v19; // eax
  struct _Mtx_internal_imp_t *v20; // [rsp+20h] [rbp-88h]
  _QWORD v21[8]; // [rsp+40h] [rbp-68h] BYREF

  v20 = (struct _Mtx_internal_imp_t *)(a1 + 32);
  v8 = _Mtx_lock((_Mtx_t)(a1 + 32));
  if ( v8 )
    std::_Throw_C_error(v8);
  v9 = *(_DWORD *)(a1 + 8);
  if ( a3 )
  {
    if ( v9 != 4 )
    {
      v10 = a5[1];
      if ( v10 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
        v10 = a5[1];
      }
      *(_QWORD *)(a1 + 16) = *a5;
      v11 = *(std::_Ref_count_base **)(a1 + 24);
      *(_QWORD *)(a1 + 24) = v10;
      if ( v11 )
        std::_Ref_count_base::_Decref(v11);
      goto LABEL_13;
    }
  }
  else if ( v9 != 3 && *(_DWORD *)(a1 + 8) != 4 && (*(_DWORD *)(a1 + 8) != 2 || a2) )
  {
LABEL_13:
    if ( a2 )
    {
      *(_DWORD *)(a1 + 8) = 4;
      v12 = 1;
    }
    else
    {
      v12 = 0;
      if ( *(_DWORD *)(a1 + 8) == 1 )
        v12 = 2;
      *(_DWORD *)(a1 + 8) = 2;
      Concurrency::details::_TaskEventLogger::_LogCancelTask((Concurrency::details::_TaskEventLogger *)(a1 + 352));
    }
    v13 = _Mtx_unlock(v20);
    if ( v13 )
      std::_Throw_C_error(v13);
    v14 = v12 - 1;
    if ( v14 )
    {
      if ( v14 == 1 )
      {
        if ( *(_QWORD *)(a1 + 440) )
          std::_Func_class<void,>::operator()(a1 + 384);
      }
    }
    else
    {
      v15 = _Mtx_lock((_Mtx_t)(a1 + 208));
      if ( v15 )
        std::_Throw_C_error(v15);
      if ( *(int *)(a1 + 312) < 2 )
        *(_DWORD *)(a1 + 312) = 2;
      v16 = _Cnd_broadcast((_Cnd_t)(a1 + 136));
      if ( v16 )
        std::_Throw_C_error(v16);
      v17 = _Mtx_unlock((_Mtx_t)(a1 + 208));
      if ( v17 )
        std::_Throw_C_error(v17);
      if ( *(_QWORD *)(a1 + 112) )
      {
        v21[0] = off_1801FC288;
        v21[1] = a1;
        v21[7] = v21;
        Concurrency::details::_ScheduleFuncWithAutoInline(v21, 16LL);
        std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(v21);
      }
    }
    return 1;
  }
  v19 = _Mtx_unlock(v20);
  if ( v19 )
    std::_Throw_C_error(v19);
  return 0;
}
