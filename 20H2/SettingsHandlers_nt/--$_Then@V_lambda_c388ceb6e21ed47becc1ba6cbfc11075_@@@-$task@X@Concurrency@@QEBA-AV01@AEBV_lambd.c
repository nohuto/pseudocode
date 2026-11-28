/*
 * XREFs of ??$_Then@V_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@@?$task@X@Concurrency@@QEBA?AV01@AEBV_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@PEAV_CancellationTokenState@details@pplx@@_NW4_TaskInliningMode@Custom@@@Z @ 0x1800FA6DC
 * Callers:
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x1800F9428 (-_Perform@-$_WhenAllImpl@XV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurre.c)
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x180032274 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0invalid_operation@pplx@@QEAA@PEBD@Z @ 0x18004CFF4 (--0invalid_operation@pplx@@QEAA@PEBD@Z.c)
 *     ?_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z @ 0x18004DC9C (-_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase.c)
 *     ?_CreateImpl@?$task@X@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x18004E010 (-_CreateImpl@-$task@X@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr.c)
 *     ??$_Resetp@U?$_Task_impl@E@details@Concurrency@@@?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@AEAAXPEAU?$_Task_impl@E@details@Concurrency@@@Z @ 0x180052250 (--$_Resetp@U-$_Task_impl@E@details@Concurrency@@@-$shared_ptr@U-$_Task_impl@E@details@Concurrenc.c)
 *     ??2@YAPEAX_K@Z @ 0x1802389B8 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18023986C (_CxxThrowException_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Concurrency::task<void>::_Then<_lambda_c388ceb6e21ed47becc1ba6cbfc11075_>(
        __int64 *a1,
        __int64 *a2,
        _QWORD *a3,
        __int64 a4)
{
  __int64 v8; // rbx
  __int64 v9; // rbx
  _RTL_CRITICAL_SECTION *v10; // r14
  _QWORD *v11; // rax
  _QWORD *v12; // rbx
  volatile signed __int32 *v13; // rbx
  volatile signed __int32 *v14; // rbx
  __int64 v16; // [rsp+30h] [rbp-89h] BYREF
  volatile signed __int32 *v17; // [rsp+38h] [rbp-81h]
  __int64 v18; // [rsp+40h] [rbp-79h]
  __int64 *v19; // [rsp+48h] [rbp-71h]
  __int64 v20; // [rsp+50h] [rbp-69h] BYREF
  volatile signed __int32 *v21; // [rsp+58h] [rbp-61h]
  __int64 v22; // [rsp+60h] [rbp-59h]
  __int64 v23[5]; // [rsp+68h] [rbp-51h] BYREF
  _BYTE pExceptionObject[56]; // [rsp+90h] [rbp-29h] BYREF

  v23[3] = -2LL;
  v23[4] = (__int64)a2;
  v8 = *a1;
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    &v20,
    (__int64 *)(*a1 + 128));
  v9 = *(_QWORD *)(v8 + 144);
  v22 = v9;
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    &v16,
    &v20);
  v18 = v9;
  v19 = &v16;
  if ( !*a1 )
  {
    pplx::invalid_operation::invalid_operation(
      (pplx::invalid_operation *)pExceptionObject,
      "then() cannot be called on a default constructed task.");
    throw (pplx::invalid_operation *)pExceptionObject;
  }
  if ( !a4 )
    a4 = 2LL;
  *a2 = 0LL;
  a2[1] = 0LL;
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::_Resetp<Concurrency::details::_Task_impl<unsigned char>>(a2);
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    v23,
    &v16);
  v23[2] = v18;
  Concurrency::task<void>::_CreateImpl((__int64)a2, a4, v23);
  *(_BYTE *)(*a2 + 20) = *(_BYTE *)(*a1 + 20) != 0;
  *(_BYTE *)(*a2 + 21) = 0;
  *(_BYTE *)(*a2 + 22) = 0;
  v10 = (_RTL_CRITICAL_SECTION *)*a1;
  v11 = operator new(0x50uLL);
  v12 = v11;
  if ( v11 )
  {
    v11[3] = 0LL;
    *((_BYTE *)v11 + 33) = 0;
    *((_DWORD *)v11 + 9) = 0;
    *v11 = &Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_ContinuationTaskHandle<void,void,_lambda_c388ceb6e21ed47becc1ba6cbfc11075_,std::integral_constant<bool,1>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_ContinuationTaskHandleBase>::`vftable';
    std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
      v11 + 5,
      a2);
    v12[1] = pplx::details::_UnrealizedChore::_InvokeBridge<Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_ContinuationTaskHandle<void,void,_lambda_c388ceb6e21ed47becc1ba6cbfc11075_,std::integral_constant<bool,1>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_ContinuationTaskHandleBase>>;
    *((_BYTE *)v12 + 16) = 1;
    *v12 = &Concurrency::task<unsigned char>::_ContinuationTaskHandle<unsigned char,void,_lambda_46bcd20538be875b834c828d87b6132d_,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::`vftable';
    std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
      v12 + 7,
      a1);
    v12[9] = *a3;
    *((_BYTE *)v12 + 33) = 1;
    *((_DWORD *)v12 + 9) = -1;
  }
  else
  {
    v12 = 0LL;
  }
  Concurrency::details::_Task_impl_base::_ScheduleContinuation(
    v10,
    (struct Concurrency::details::_ContinuationTaskHandleBase *)v12);
  v13 = v17;
  if ( v17 )
  {
    if ( _InterlockedExchangeAdd(v17 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v13)(v13);
      if ( _InterlockedExchangeAdd(v13 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL))(v13);
    }
  }
  if ( v21 )
  {
    if ( _InterlockedExchangeAdd(v21 + 2, 0xFFFFFFFF) == 1 )
    {
      v14 = v21;
      (**(void (__fastcall ***)(volatile signed __int32 *))v21)(v21);
      if ( _InterlockedExchangeAdd(v14 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 8LL))(v21);
    }
  }
  return a2;
}
