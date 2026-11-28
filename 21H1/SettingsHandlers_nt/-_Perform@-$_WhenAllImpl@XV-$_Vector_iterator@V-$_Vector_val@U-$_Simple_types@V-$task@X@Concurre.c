/*
 * XREFs of ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x1800F7C78
 * Callers:
 *     ?DeleteIMEHistory@@YAJ_N@Z @ 0x1800F6A58 (-DeleteIMEHistory@@YAJ_N@Z.c)
 *     ?DeleteUserDictionary@@YAJXZ @ 0x1800FB008 (-DeleteUserDictionary@@YAJXZ.c)
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x18002DF74 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0invalid_operation@pplx@@QEAA@PEBD@Z @ 0x18004C004 (--0invalid_operation@pplx@@QEAA@PEBD@Z.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x18004D0C4 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@@std@@QEAAPEAU?$_List_node@PEAV_CancellationTokenRegistration@details@pplx@@PEAX@2@PEAU32@0@Z @ 0x180050E20 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@PEAV_CancellationTokenRegistration@details@pplx.c)
 *     ?_JoinAllTokens_Add@details@Concurrency@@YAXAEBVcancellation_token_source@pplx@@PEAV_CancellationTokenState@14@@Z @ 0x1800F6620 (-_JoinAllTokens_Add@details@Concurrency@@YAXAEBVcancellation_token_source@pplx@@PEAV_Cancellatio.c)
 *     ??0event_impl@details@pplx@@QEAA@XZ @ 0x1800F678C (--0event_impl@details@pplx@@QEAA@XZ.c)
 *     ?set@?$task_completion_event@E@Concurrency@@QEBA_NE@Z @ 0x1800F7054 (-set@-$task_completion_event@E@Concurrency@@QEBA_NE@Z.c)
 *     ??0?$task_completion_event@E@Concurrency@@QEAA@AEBV01@@Z @ 0x1800F81E4 (--0-$task_completion_event@E@Concurrency@@QEAA@AEBV01@@Z.c)
 *     ??_G?$_RunAllParam@E@details@Concurrency@@QEAAPEAXI@Z @ 0x1800F8288 (--_G-$_RunAllParam@E@details@Concurrency@@QEAAPEAXI@Z.c)
 *     ?resize@?$vector@EV?$allocator@E@std@@@std@@QEAAX_K@Z @ 0x1800F8354 (-resize@-$vector@EV-$allocator@E@std@@@std@@QEAAX_K@Z.c)
 *     ?resize@?$vector@V_ContextCallback@details@Concurrency@@V?$allocator@V_ContextCallback@details@Concurrency@@@std@@@std@@QEAAX_K@Z @ 0x1800F842C (-resize@-$vector@V_ContextCallback@details@Concurrency@@V-$allocator@V_ContextCallback@details@C.c)
 *     ??$?0V?$task_completion_event@E@Concurrency@@@?$task@E@Concurrency@@QEAA@V?$task_completion_event@E@1@AEBVtask_options@1@@Z @ 0x1800F8B0C (--$-0V-$task_completion_event@E@Concurrency@@@-$task@E@Concurrency@@QEAA@V-$task_completion_even.c)
 *     ??$_Then@V_lambda_46bcd20538be875b834c828d87b6132d_@@@?$task@E@Concurrency@@QEBA?AV?$task@X@1@AEBV_lambda_46bcd20538be875b834c828d87b6132d_@@PEAV_CancellationTokenState@details@pplx@@_NW4_TaskInliningMode@Custom@@@Z @ 0x1800F8CF4 (--$_Then@V_lambda_46bcd20538be875b834c828d87b6132d_@@@-$task@E@Concurrency@@QEBA-AV-$task@X@1@AE.c)
 *     ??$_Then@V_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@@?$task@X@Concurrency@@QEBA?AV01@AEBV_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@PEAV_CancellationTokenState@details@pplx@@_NW4_TaskInliningMode@Custom@@@Z @ 0x1800F8F2C (--$_Then@V_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@@-$task@X@Concurrency@@QEBA-AV01@AEBV_lambd.c)
 *     ??2@YAPEAX_K@Z @ 0x180234A18 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x1802358CC (_CxxThrowException_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall Concurrency::details::_WhenAllImpl<void,std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Concurrency::task<void>>>>>::_Perform(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // r13
  __int64 v7; // rax
  char *v8; // r14
  _RTL_CRITICAL_SECTION *v9; // rax
  _RTL_CRITICAL_SECTION *v10; // rdi
  volatile __int32 *v11; // rax
  volatile __int32 *v12; // r12
  __int64 v13; // rcx
  volatile signed __int32 *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // r13
  struct pplx::details::_CancellationTokenState *v17; // r8
  __int64 v18; // r12
  __int64 i; // rdi
  const struct pplx::cancellation_token_source *v20; // rdx
  volatile signed __int32 *v21; // rdi
  volatile signed __int32 *v22; // rbx
  char v24; // [rsp+38h] [rbp-D0h]
  volatile signed __int32 *v25; // [rsp+48h] [rbp-C0h]
  volatile signed __int32 *v26; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+58h] [rbp-B0h]
  struct pplx::cancellation_token_source *v28; // [rsp+60h] [rbp-A8h]
  __int64 v29; // [rsp+68h] [rbp-A0h]
  char *v30; // [rsp+70h] [rbp-98h] BYREF
  char *v31; // [rsp+78h] [rbp-90h]
  _QWORD v32[3]; // [rsp+80h] [rbp-88h] BYREF
  volatile signed __int32 *v33; // [rsp+98h] [rbp-70h]
  char v34; // [rsp+A1h] [rbp-67h]
  char v35; // [rsp+A2h] [rbp-66h]
  char v36[8]; // [rsp+A8h] [rbp-60h] BYREF
  volatile signed __int32 *v37; // [rsp+B0h] [rbp-58h]
  __int64 v38; // [rsp+B8h] [rbp-50h]
  __int64 v39; // [rsp+C0h] [rbp-48h]
  char v40[16]; // [rsp+C8h] [rbp-40h] BYREF
  char v41[8]; // [rsp+D8h] [rbp-30h] BYREF
  volatile signed __int32 *v42; // [rsp+E0h] [rbp-28h]
  _BYTE pExceptionObject[56]; // [rsp+E8h] [rbp-20h] BYREF

  v38 = -2LL;
  v6 = a2;
  v29 = a1;
  v39 = a1;
  v24 = 0;
  if ( *(_BYTE *)(a2 + 33) )
  {
    v7 = *(_QWORD *)(a2 + 24);
    if ( v7 )
      _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 8), 1u);
    v27 = v7;
    v24 = 1;
    a2 = v7;
    if ( !v7 )
      a2 = 2LL;
    v28 = (struct pplx::cancellation_token_source *)a2;
  }
  else
  {
    v28 = 0LL;
    v7 = v27;
  }
  if ( (v24 & 1) != 0 && v7 && _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 8), 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v27 + 8LL))(v27, a2, 2LL);
  v8 = (char *)operator new(0x58uLL);
  v31 = v8;
  if ( v8 )
  {
    v9 = (_RTL_CRITICAL_SECTION *)operator new(0x88uLL);
    v10 = v9;
    if ( v9 )
    {
      v9->LockCount = 1;
      v9->RecursionCount = 1;
      v9->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&std::_Ref_count_obj<Concurrency::details::_Task_completion_event_impl<unsigned char>>::`vftable';
      v9->OwningThread = 0LL;
      v9->LockSemaphore = 0LL;
      v9->SpinCount = 0LL;
      InitializeCriticalSectionEx(v9 + 1, 0, 0);
      v10[2].SpinCount = 0LL;
      v10[3].DebugInfo = 0LL;
      LOWORD(v10[3].LockCount) = 0;
    }
    else
    {
      v10 = 0LL;
    }
    *((_QWORD *)v8 + 1) = v10;
    *(_QWORD *)v8 = &v10->OwningThread;
    *((_QWORD *)v8 + 2) = 0LL;
    *((_QWORD *)v8 + 3) = 0LL;
    *((_QWORD *)v8 + 4) = 0LL;
    *((_QWORD *)v8 + 5) = 0LL;
    *((_QWORD *)v8 + 6) = 0LL;
    *((_QWORD *)v8 + 7) = 0LL;
    _InterlockedExchange64((volatile __int64 *)v8 + 9, 0LL);
    *((_QWORD *)v8 + 10) = 0LL;
  }
  else
  {
    v8 = 0LL;
  }
  v11 = (volatile __int32 *)operator new(0x70uLL);
  v12 = v11;
  if ( v11 )
  {
    *(_QWORD *)v11 = &pplx::details::_RefCounterBase::`vftable';
    _InterlockedExchange(v11 + 2, 1);
    *(_QWORD *)v11 = &pplx::details::_CancellationTokenState::`vftable';
    _InterlockedExchange(v11 + 4, 0);
    pplx::details::event_impl::event_impl((pplx::details::event_impl *)(v11 + 6));
    InitializeCriticalSectionEx((LPCRITICAL_SECTION)(v12 + 8), 0, 0);
    v31 = (char *)(v12 + 24);
    *((_QWORD *)v12 + 12) = 0LL;
    *((_QWORD *)v12 + 13) = 0LL;
    *((_QWORD *)v12 + 12) = std::_List_alloc<0,std::_List_base_types<pplx::details::_CancellationTokenRegistration *>>::_Buynode0(
                              v13,
                              0LL,
                              0LL);
  }
  else
  {
    v12 = 0LL;
  }
  v26 = v12;
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    v32,
    (__int64 *)v6);
  v32[2] = *(_QWORD *)(v6 + 16);
  v14 = *(volatile signed __int32 **)(v6 + 24);
  if ( v14 )
    _InterlockedExchangeAdd(v14 + 2, 1u);
  v33 = v14;
  v34 = *(_BYTE *)(v6 + 33);
  v35 = *(_BYTE *)(v6 + 34);
  v25 = v12;
  if ( v12 == (volatile __int32 *)2 )
  {
    v25 = 0LL;
    v12 = 0LL;
  }
  if ( v12 )
    _InterlockedExchangeAdd(v12 + 2, 1u);
  if ( v14 && _InterlockedExchangeAdd(v14 + 2, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 8LL))(v14);
  if ( v25 )
    _InterlockedExchangeAdd(v25 + 2, 1u);
  v33 = v25;
  v34 = 1;
  if ( v25 && _InterlockedExchangeAdd(v25 + 2, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 8LL))(v25);
  v15 = Concurrency::task_completion_event<unsigned char>::task_completion_event<unsigned char>(v40, v8);
  Concurrency::task<unsigned char>::task<unsigned char>(v36, v15, v32);
  v16 = v29;
  Concurrency::task<unsigned char>::_Then<_lambda_46bcd20538be875b834c828d87b6132d_>(v36, v29);
  if ( v28 )
  {
    Concurrency::details::_JoinAllTokens_Add((Concurrency::details *)&v26, v28, v17);
    v18 = (a4 - a3) >> 4;
  }
  else
  {
    v18 = 0LL;
    for ( i = a3; i != a4; i += 16LL )
    {
      ++v18;
      v20 = *(const struct pplx::cancellation_token_source **)(*(_QWORD *)i + 112LL);
      if ( v20 )
        Concurrency::details::_JoinAllTokens_Add((Concurrency::details *)&v26, v20, v17);
    }
  }
  *((_QWORD *)v8 + 10) = v18;
  std::vector<unsigned char>::resize(v8 + 16, v18);
  std::vector<Concurrency::details::_ContextCallback>::resize(v8 + 40, v18);
  if ( a3 == a4 )
  {
    Concurrency::task_completion_event<unsigned char>::set((__int64 *)v8);
    Concurrency::details::_RunAllParam<unsigned char>::`scalar deleting destructor'(v8);
  }
  else
  {
    do
    {
      if ( !*(_QWORD *)a3 )
      {
        pplx::invalid_operation::invalid_operation(
          (pplx::invalid_operation *)pExceptionObject,
          "is_apartment_aware() cannot be called on a default constructed task.");
        throw (pplx::invalid_operation *)pExceptionObject;
      }
      if ( *(_BYTE *)(*(_QWORD *)a3 + 20LL) )
        *(_BYTE *)(*(_QWORD *)v16 + 20LL) = 1;
      v30 = v8;
      Concurrency::task<void>::_Then<_lambda_c388ceb6e21ed47becc1ba6cbfc11075_>(a3, v41, &v30, 2LL);
      v21 = v42;
      if ( v42 )
      {
        if ( _InterlockedExchangeAdd(v42 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v21)(v21);
          if ( _InterlockedExchangeAdd(v21 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 8LL))(v21);
        }
      }
      a3 += 16LL;
    }
    while ( a3 != a4 );
  }
  v22 = v37;
  if ( v37 )
  {
    if ( _InterlockedExchangeAdd(v37 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v22)(v22);
      if ( _InterlockedExchangeAdd(v22 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 8LL))(v22);
    }
  }
  Concurrency::task_options::~task_options((Concurrency::task_options *)v32);
  if ( v26 && _InterlockedExchangeAdd(v26 + 2, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(volatile signed __int32 *, _QWORD))(*(_QWORD *)v26 + 8LL))(v26, *(_QWORD *)v26);
  return v16;
}
