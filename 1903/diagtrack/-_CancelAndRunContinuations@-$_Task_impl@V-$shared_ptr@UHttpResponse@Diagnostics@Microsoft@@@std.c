/*
 * XREFs of ?_CancelAndRunContinuations@?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x1800EFD10
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x18004CE64 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ @ 0x180073A8C (--R-$_Func_class@X$$V@std@@QEBAXXZ.c)
 *     Concurrency::details::_ScheduleFuncWithAutoInline @ 0x1800F09C4 (Concurrency--details--_ScheduleFuncWithAutoInline.c)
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
  __int64 v18; // rdx
  int v20; // eax
  struct _Mtx_internal_imp_t *v21; // [rsp+20h] [rbp-88h]
  _QWORD v22[8]; // [rsp+40h] [rbp-68h] BYREF

  v21 = (struct _Mtx_internal_imp_t *)(a1 + 32);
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
    v13 = _Mtx_unlock(v21);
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
        v22[0] = off_1802969B0;
        v22[1] = a1;
        v22[7] = v22;
        Concurrency::details::_ScheduleFuncWithAutoInline(v22, 16LL);
        std::_Func_class<void,>::_Tidy((__int64)v22, v18);
      }
    }
    return 1;
  }
  v20 = _Mtx_unlock(v21);
  if ( v20 )
    std::_Throw_C_error(v20);
  return 0;
}
