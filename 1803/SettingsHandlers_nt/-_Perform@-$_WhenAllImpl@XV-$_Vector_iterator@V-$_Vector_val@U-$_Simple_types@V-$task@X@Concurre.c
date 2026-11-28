/*
 * XREFs of ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x18015C910
 * Callers:
 *     ??$when_all@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@Concurrency@@YA?AV?$task@X@0@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@0AEBVtask_options@0@@Z @ 0x180153484 (--$when_all@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurrency@@@std@@@st.c)
 *     ?DeleteIMEHistory@@YAJ_N@Z @ 0x1801559AC (-DeleteIMEHistory@@YAJ_N@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180015A6C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180018384 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x180019276 (_CxxThrowException_0.c)
 *     ??0scheduler_ptr@Concurrency@@QEAA@AEBU01@@Z @ 0x18010524C (--0scheduler_ptr@Concurrency@@QEAA@AEBU01@@Z.c)
 *     ??1?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ @ 0x18010550C (--1-$task@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurre.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x180105AA0 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?_Clear@cancellation_token@pplx@@AEAAXXZ @ 0x180108CC0 (-_Clear@cancellation_token@pplx@@AEAAXXZ.c)
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x180109D1C (-_Release@_RefCounterBase@details@pplx@@QEAAJXZ.c)
 *     ?get_scheduler@task_options@Concurrency@@QEBA?AUscheduler_ptr@2@XZ @ 0x18010AED4 (-get_scheduler@task_options@Concurrency@@QEBA-AUscheduler_ptr@2@XZ.c)
 *     ?_Reset0@?$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@Z @ 0x18011402C (-_Reset0@-$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@.c)
 *     ??$?0V?$task_completion_event@E@Concurrency@@@?$task@E@Concurrency@@QEAA@V?$task_completion_event@E@1@AEBVtask_options@1@@Z @ 0x180152704 (--$-0V-$task_completion_event@E@Concurrency@@@-$task@E@Concurrency@@QEAA@V-$task_completion_even.c)
 *     Concurrency::task_void_::_Then__lambda_c388ceb6e21ed47becc1ba6cbfc11075___ @ 0x180152DA4 (Concurrency--task_void_--_Then__lambda_c388ceb6e21ed47becc1ba6cbfc11075___.c)
 *     Concurrency::task_unsigned_char_::_ThenImpl_unsigned_char__lambda_46bcd20538be875b834c828d87b6132d___ @ 0x180152E54 (Concurrency--task_unsigned_char_--_ThenImpl_unsigned_char__lambda_46bcd20538be875b834c828d87b613.c)
 *     ??0?$_RunAllParam@E@details@Concurrency@@QEAA@XZ @ 0x1801536D8 (--0-$_RunAllParam@E@details@Concurrency@@QEAA@XZ.c)
 *     ??0_CancellationTokenState@details@pplx@@QEAA@XZ @ 0x1801538AC (--0_CancellationTokenState@details@pplx@@QEAA@XZ.c)
 *     ??0invalid_operation@pplx@@QEAA@PEBD@Z @ 0x180153A4C (--0invalid_operation@pplx@@QEAA@PEBD@Z.c)
 *     ??_G?$_RunAllParam@E@details@Concurrency@@QEAAPEAXI@Z @ 0x180154B90 (--_G-$_RunAllParam@E@details@Concurrency@@QEAAPEAXI@Z.c)
 *     ?_GetScheduler@_Task_impl_base@details@Concurrency@@QEBA?AUscheduler_ptr@3@XZ @ 0x18015A668 (-_GetScheduler@_Task_impl_base@details@Concurrency@@QEBA-AUscheduler_ptr@3@XZ.c)
 *     ?_JoinAllTokens_Add@details@Concurrency@@YAXAEBVcancellation_token_source@pplx@@PEAV_CancellationTokenState@14@@Z @ 0x18015C410 (-_JoinAllTokens_Add@details@Concurrency@@YAXAEBVcancellation_token_source@pplx@@PEAV_Cancellatio.c)
 *     ?_Resize@?$_RunAllParam@E@details@Concurrency@@QEAAX_K_N@Z @ 0x18015D130 (-_Resize@-$_RunAllParam@E@details@Concurrency@@QEAAX_K_N@Z.c)
 *     ?set@?$task_completion_event@E@Concurrency@@QEBA_NE@Z @ 0x18015DB50 (-set@-$task_completion_event@E@Concurrency@@QEBA_NE@Z.c)
 */

// Hidden C++ exception states: #wind=11
_QWORD *__fastcall Concurrency::details::_WhenAllImpl<void,std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Concurrency::task<void>>>>>::_Perform(
        _QWORD *a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4)
{
  char v7; // di
  __int64 v8; // r14
  volatile signed __int32 *v9; // rax
  __int64 *v10; // r15
  volatile signed __int32 *v11; // rax
  pplx::details::_CancellationTokenState *v12; // r12
  volatile signed __int32 *v13; // rcx
  pplx::details::_CancellationTokenState *v14; // rax
  pplx::details::_CancellationTokenState *v15; // rcx
  pplx::details::_RefCounterBase *v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 *v19; // rax
  _QWORD *v20; // r13
  __int64 v21; // r8
  __int64 v22; // r9
  struct pplx::details::_CancellationTokenState *v23; // r8
  __int64 v24; // rdx
  __int64 *i; // rdi
  int v27; // [rsp+20h] [rbp-E0h]
  pplx::details::_RefCounterBase *v28; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int32 *v29[2]; // [rsp+50h] [rbp-B0h] BYREF
  pplx::details::_RefCounterBase *v30; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v31; // [rsp+68h] [rbp-98h]
  __int64 *v32; // [rsp+70h] [rbp-90h] BYREF
  __int128 v33; // [rsp+78h] [rbp-88h] BYREF
  Concurrency::details::_Task_impl_base *v34; // [rsp+88h] [rbp-78h] BYREF
  std::_Ref_count_base *v35; // [rsp+90h] [rbp-70h]
  __int64 v36[3]; // [rsp+98h] [rbp-68h] BYREF
  pplx::details::_RefCounterBase *v37; // [rsp+B0h] [rbp-50h] BYREF
  char v38; // [rsp+B9h] [rbp-47h]
  char v39; // [rsp+BAh] [rbp-46h]
  __int64 v40; // [rsp+C0h] [rbp-40h]
  _QWORD *v41; // [rsp+C8h] [rbp-38h]
  _BYTE v42[8]; // [rsp+D0h] [rbp-30h] BYREF
  std::_Ref_count_base *v43; // [rsp+D8h] [rbp-28h]
  _QWORD v44[3]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v45[24]; // [rsp+F8h] [rbp-8h] BYREF
  _BYTE pExceptionObject[56]; // [rsp+110h] [rbp+10h] BYREF

  v40 = -2LL;
  v31 = a1;
  v41 = a1;
  v7 = 0;
  if ( *(_BYTE *)(a2 + 33) )
  {
    v8 = *(_QWORD *)(a2 + 24);
    if ( v8 )
      _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 8), 1u);
    v30 = (pplx::details::_RefCounterBase *)v8;
    v7 = 1;
    if ( !v8 )
      v8 = 2LL;
  }
  else
  {
    v8 = 0LL;
  }
  if ( (v7 & 1) != 0 )
    pplx::cancellation_token::_Clear(&v30);
  v9 = (volatile signed __int32 *)operator new(0x58uLL);
  v29[0] = v9;
  if ( v9 )
    v10 = (__int64 *)Concurrency::details::_RunAllParam<unsigned char>::_RunAllParam<unsigned char>((__int64)v9);
  else
    v10 = 0LL;
  v11 = (volatile signed __int32 *)operator new(0x70uLL);
  v29[0] = v11;
  if ( v11 )
    v12 = pplx::details::_CancellationTokenState::_CancellationTokenState((pplx::details::_CancellationTokenState *)v11);
  else
    v12 = 0LL;
  v29[0] = (volatile signed __int32 *)v12;
  Concurrency::task_options::get_scheduler((__int64 *)a2, v36);
  v13 = *(volatile signed __int32 **)(a2 + 24);
  if ( v13 )
    _InterlockedExchangeAdd(v13 + 2, 1u);
  v37 = (pplx::details::_RefCounterBase *)v13;
  v38 = *(_BYTE *)(a2 + 33);
  v39 = *(_BYTE *)(a2 + 34);
  v28 = v12;
  v14 = v12;
  v15 = v12;
  if ( v12 == (pplx::details::_CancellationTokenState *)2 )
  {
    v28 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
  }
  if ( v14 )
    _InterlockedExchangeAdd((volatile signed __int32 *)v15 + 2, 1u);
  v29[1] = (volatile signed __int32 *)&v28;
  pplx::cancellation_token::_Clear(&v37);
  v16 = v28;
  if ( v28 )
    _InterlockedExchangeAdd((volatile signed __int32 *)v28 + 2, 1u);
  v37 = v16;
  v38 = 1;
  pplx::cancellation_token::_Clear(&v28);
  v33 = 0LL;
  v17 = v10[1];
  v18 = *v10;
  if ( v17 )
    _InterlockedIncrement((volatile signed __int32 *)(v17 + 8));
  std::_Ptr_base<CHandWritingData>::_Reset0(&v33, v18, v17);
  Concurrency::task<unsigned char>::task<unsigned char>(&v34, (__int64 *)&v33, v36);
  Concurrency::details::_Task_impl_base::_GetScheduler((__int64)v34, v44);
  v19 = (__int64 *)Concurrency::scheduler_ptr::scheduler_ptr(
                     (Concurrency::scheduler_ptr *)v45,
                     (const struct Concurrency::scheduler_ptr *)v44);
  v20 = v31;
  Concurrency::task_unsigned_char_::_ThenImpl_unsigned_char__lambda_46bcd20538be875b834c828d87b6132d___(
    &v34,
    v31,
    v21,
    v22,
    v27,
    v19);
  Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::~task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>((__int64)v44);
  if ( v8 )
  {
    Concurrency::details::_JoinAllTokens_Add(v29, (const struct pplx::cancellation_token_source *)v8, v23);
    v24 = ((char *)a4 - (char *)a3) >> 4;
  }
  else
  {
    for ( i = a3; i != a4; i += 2 )
    {
      ++v8;
      Concurrency::details::_JoinAllTokens_Add(v29, *(const struct pplx::cancellation_token_source **)(*i + 112), v23);
    }
    v24 = v8;
  }
  Concurrency::details::_RunAllParam<unsigned char>::_Resize(v10, v24);
  if ( a3 == a4 )
  {
    Concurrency::task_completion_event<unsigned char>::set(v10);
    Concurrency::details::_RunAllParam<unsigned char>::`scalar deleting destructor'(v10);
  }
  else
  {
    do
    {
      if ( !*a3 )
      {
        pplx::invalid_operation::invalid_operation(
          (pplx::invalid_operation *)pExceptionObject,
          "is_apartment_aware() cannot be called on a default constructed task.");
        throw (pplx::invalid_operation *)pExceptionObject;
      }
      if ( *(_BYTE *)(*a3 + 20) )
        *(_BYTE *)(*v20 + 20LL) = 1;
      v32 = v10;
      Concurrency::task_void_::_Then__lambda_c388ceb6e21ed47becc1ba6cbfc11075___(a3, (__int64)v42, (int)&v32, 2);
      if ( v43 )
        std::_Ref_count_base::_Decref(v43);
      a3 += 2;
    }
    while ( a3 != a4 );
  }
  if ( v35 )
    std::_Ref_count_base::_Decref(v35);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v36);
  if ( v12 )
    pplx::details::_RefCounterBase::_Release(v12);
  return v20;
}
