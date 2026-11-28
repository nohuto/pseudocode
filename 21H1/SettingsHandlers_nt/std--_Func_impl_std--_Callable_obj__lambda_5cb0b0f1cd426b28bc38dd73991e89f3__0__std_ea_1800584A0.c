/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_5cb0b0f1cd426b28bc38dd73991e89f3__0__std::allocator_std::_Func_class_unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1800584A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x180234CD4 (-_Xbad_function_call@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Func_impl_std::_Callable_obj__lambda_5cb0b0f1cd426b28bc38dd73991e89f3__0__std::allocator_std::_Func_class_unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call(
        __int64 a1,
        __int128 *a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  char v5; // r8
  char v6; // r9
  char v7; // r10
  __int64 v8; // rcx
  __int128 v10; // [rsp+30h] [rbp-11h]
  __int64 v11; // [rsp+40h] [rbp-1h]
  __int64 v12; // [rsp+50h] [rbp+Fh]
  char v13; // [rsp+58h] [rbp+17h]
  char v14; // [rsp+59h] [rbp+18h]
  char v15; // [rsp+5Ah] [rbp+19h]
  __int128 v16; // [rsp+60h] [rbp+1Fh] BYREF
  __int64 v17; // [rsp+70h] [rbp+2Fh]
  __int64 v18; // [rsp+78h] [rbp+37h]
  __int64 v19; // [rsp+80h] [rbp+3Fh]
  char v20; // [rsp+88h] [rbp+47h]
  char v21; // [rsp+89h] [rbp+48h]
  char v22; // [rsp+8Ah] [rbp+49h]

  v10 = *a2;
  LOBYTE(v11) = *((_BYTE *)a2 + 16);
  v3 = *((_QWORD *)a2 + 3);
  v4 = *((_QWORD *)a2 + 4);
  *((_QWORD *)a2 + 4) = 0LL;
  v12 = v4;
  v5 = *((_BYTE *)a2 + 40);
  v13 = v5;
  v6 = *((_BYTE *)a2 + 41);
  v14 = v6;
  v7 = *((_BYTE *)a2 + 42);
  v15 = v7;
  v16 = v10;
  v17 = v11;
  v18 = v3;
  v19 = v4;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    v5 = v13;
    v6 = v14;
    v7 = v15;
  }
  v20 = v5;
  v21 = v6;
  v22 = v7;
  v8 = *(_QWORD *)(a1 + 32);
  if ( !v8 )
    std::_Xbad_function_call();
  (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v8 + 16LL))(v8, &v16);
  if ( v19 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  if ( v12 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  return 0;
}
