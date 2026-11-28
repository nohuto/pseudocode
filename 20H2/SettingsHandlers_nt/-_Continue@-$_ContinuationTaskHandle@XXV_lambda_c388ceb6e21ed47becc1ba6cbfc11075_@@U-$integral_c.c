/*
 * XREFs of ?_Continue@?$_ContinuationTaskHandle@XXV_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@U?$integral_constant@_N$00@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU?$integral_constant@_N$00@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x1800FB238
 * Callers:
 *     ??R?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@XXV_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@U?$integral_constant@_N$00@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@QEBAXXZ @ 0x1800FAD20 (--R-$_PPLTaskHandle@EU-$_ContinuationTaskHandle@XXV_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@U-.c)
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x180032274 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x180051278 (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     ??$_Resetp@U?$_Task_impl@E@details@Concurrency@@@?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@AEAAXPEAU?$_Task_impl@E@details@Concurrency@@@Z @ 0x180052250 (--$_Resetp@U-$_Task_impl@E@details@Concurrency@@@-$shared_ptr@U-$_Task_impl@E@details@Concurrenc.c)
 *     ??1?$function@$$A6A?AV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@XZ@std@@QEAA@XZ @ 0x1800581C8 (--1-$function@$$A6A-AV-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Window.c)
 *     ??0?$function@$$A6AXV?$task@X@Concurrency@@@Z@std@@QEAA@AEBV01@@Z @ 0x1800FAC9C (--0-$function@$$A6AXV-$task@X@Concurrency@@@Z@std@@QEAA@AEBV01@@Z.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_ce564f7947f0b9d2442134a983f8f3c7__0__std::allocator_std::_Func_class_unsigned_char_Concurrency::task_void__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_Concurrency::task_void__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Func_impl_std::_Callable_obj__lambda_ce564f7947f0b9d2442134a983f8f3c7__0__std::allocator_std::_Func_class_unsigned_char_Concurrency::task_void__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_Concurrency::task_void__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_ @ 0x1800FBD98 (std--_Func_impl_std--_Callable_obj__lambda_ce564f7947f0b9d2442134a983f8f3c7__0__std_ea_1800FBD98.c)
 *     ??2@YAPEAX_K@Z @ 0x1802389B8 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180238C4C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x180238C74 (-_Xbad_function_call@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Concurrency::task<unsigned char>::_ContinuationTaskHandle<void,void,_lambda_c388ceb6e21ed47becc1ba6cbfc11075_,std::integral_constant<bool,1>,Concurrency::details::_TypeSelectorNoAsync>::_Continue(
        _QWORD *a1)
{
  __int64 *v2; // rax
  volatile signed __int32 *v3; // r14
  __int64 v4; // r15
  volatile signed __int32 *v5; // rbx
  Concurrency::details::_Task_impl_base *v6; // rsi
  void *v7; // rax
  char v8; // di
  volatile signed __int32 *v9; // rbx
  _BYTE *v10; // rdx
  __int128 v11; // [rsp+30h] [rbp-71h] BYREF
  __int64 v12; // [rsp+40h] [rbp-61h] BYREF
  volatile signed __int32 *v13; // [rsp+48h] [rbp-59h]
  _QWORD v14[5]; // [rsp+50h] [rbp-51h] BYREF
  __int64 v15; // [rsp+78h] [rbp-29h] BYREF
  volatile signed __int32 *v16; // [rsp+80h] [rbp-21h]
  _BYTE v17[24]; // [rsp+88h] [rbp-19h] BYREF
  _BYTE *v18; // [rsp+A0h] [rbp-1h]
  _QWORD v19[4]; // [rsp+A8h] [rbp+7h] BYREF

  v14[4] = -2LL;
  v11 = 0LL;
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::_Resetp<Concurrency::details::_Task_impl<unsigned char>>(&v11);
  v2 = std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
         &v15,
         a1 + 7);
  v3 = (volatile signed __int32 *)v2[1];
  v2[1] = *((_QWORD *)&v11 + 1);
  *((_QWORD *)&v11 + 1) = v3;
  v4 = *v2;
  *v2 = v11;
  *(_QWORD *)&v11 = v4;
  v5 = v16;
  if ( v16 )
  {
    if ( _InterlockedExchangeAdd(v16 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
      if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
    }
  }
  v6 = (Concurrency::details::_Task_impl_base *)a1[5];
  v14[0] = &std::_Func_impl<std::_Callable_obj<_lambda_c388ceb6e21ed47becc1ba6cbfc11075_,0>,std::allocator<std::_Func_class<void,Concurrency::task<void>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,Concurrency::task<void>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v14[1] = a1[9];
  v14[3] = v14;
  std::function<void (Concurrency::task<void>)>::function<void (Concurrency::task<void>)>(v19, (__int64)v14);
  v18 = 0LL;
  v7 = operator new(0x30uLL);
  if ( !v7 )
    std::_Xbad_alloc();
  v18 = (_BYTE *)std::_Func_impl_std::_Callable_obj__lambda_ce564f7947f0b9d2442134a983f8f3c7__0__std::allocator_std::_Func_class_unsigned_char_Concurrency::task_void__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_Concurrency::task_void__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Func_impl_std::_Callable_obj__lambda_ce564f7947f0b9d2442134a983f8f3c7__0__std::allocator_std::_Func_class_unsigned_char_Concurrency::task_void__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_Concurrency::task_void__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_(
                   v7,
                   v19);
  std::function<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState> (void)>::~function<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState> (void)>(v19);
  std::function<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState> (void)>::~function<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState> (void)>(v14);
  v13 = v3;
  v12 = v4;
  v11 = 0uLL;
  if ( !v18 )
    std::_Xbad_function_call();
  v8 = (*(__int64 (__fastcall **)(_BYTE *, __int64 *))(*(_QWORD *)v18 + 16LL))(v18, &v12);
  v9 = v13;
  if ( v13 )
  {
    if ( _InterlockedExchangeAdd(v13 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
      if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
    }
  }
  Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(v6, v8);
  if ( v18 )
  {
    v10 = v17;
    LOBYTE(v10) = v18 != v17;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v18 + 32LL))(v18, v10);
  }
}
