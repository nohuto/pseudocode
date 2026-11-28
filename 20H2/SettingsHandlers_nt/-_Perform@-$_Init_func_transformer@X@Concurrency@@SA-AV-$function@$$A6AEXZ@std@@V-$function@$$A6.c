/*
 * XREFs of ?_Perform@?$_Init_func_transformer@X@Concurrency@@SA?AV?$function@$$A6AEXZ@std@@V?$function@$$A6AXXZ@4@@Z @ 0x1800F7C50
 * Callers:
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_67376dacdcbc8defca871dffbe4ae28f__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x1800FB48C (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char_--_InitialTas.c)
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_8b59e9fea287441c9f24b7cbbb7115d6__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x1800FB5BC (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char__ea_1800FB5BC.c)
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_05c8e75cd69bad7926271c4f6803d06d__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x1800FB6EC (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char__ea_1800FB6EC.c)
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_28234a5da7300f4b318342b252b5c4b8__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x1800FB81C (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char__ea_1800FB81C.c)
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_f1dbb7c63f6728a471796883cb1863c2__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x1800FD75C (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char__ea_1800FD75C.c)
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_91a0b82df6779c4125b92fdfa74fdac6__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x1800FD88C (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char__ea_1800FD88C.c)
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_b9c05e71b9388a44223d0384fc7f3fe7__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x1800FD9BC (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char__ea_1800FD9BC.c)
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x1800FDAEC (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char__ea_1800FDAEC.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1802389B8 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180238C4C (-_Xbad_alloc@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall Concurrency::_Init_func_transformer<void>::_Perform(__int64 a1, __int64 a2)
{
  __int64 (__fastcall ***v4)(_QWORD, _BYTE *); // rcx
  _BYTE *v5; // rdx
  _QWORD *v6; // rax
  __int64 v7; // rdx
  _QWORD *v8; // rdi
  __int64 v9; // rax
  _QWORD *v10; // rdx
  _BYTE *v11; // rdx
  __int64 v12; // rcx
  _BYTE v14[24]; // [rsp+50h] [rbp-30h] BYREF
  _BYTE *v15; // [rsp+68h] [rbp-18h]

  v15 = 0LL;
  v4 = *(__int64 (__fastcall ****)(_QWORD, _BYTE *))(a2 + 24);
  if ( v4 )
  {
    if ( v4 == (__int64 (__fastcall ***)(_QWORD, _BYTE *))a2 )
      v5 = v14;
    else
      v5 = 0LL;
    v15 = (_BYTE *)(**v4)(v4, v5);
  }
  else
  {
    v15 = 0LL;
  }
  *(_QWORD *)(a1 + 24) = 0LL;
  v6 = operator new(0x30uLL);
  v8 = v6;
  if ( !v6 )
    std::_Xbad_alloc();
  *v6 = &std::_Func_impl<std::_Callable_obj<_lambda_052e919cc0e5399df76dff3972c0cac1_,0>,std::allocator<std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v6[4] = 0LL;
  if ( v15 )
  {
    if ( v15 == v14 )
      v10 = v6 + 1;
    else
      v10 = 0LL;
    v9 = (**(__int64 (__fastcall ***)(_BYTE *, _QWORD *))v15)(v15, v10);
  }
  else
  {
    v9 = 0LL;
  }
  v8[4] = v9;
  *(_QWORD *)(a1 + 24) = v8;
  if ( v15 )
  {
    v11 = v14;
    LOBYTE(v11) = v15 != v14;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v15 + 32LL))(v15, v11);
  }
  v12 = *(_QWORD *)(a2 + 24);
  if ( v12 )
  {
    LOBYTE(v7) = v12 != a2;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 32LL))(v12, v7);
    *(_QWORD *)(a2 + 24) = 0LL;
  }
  return a1;
}
