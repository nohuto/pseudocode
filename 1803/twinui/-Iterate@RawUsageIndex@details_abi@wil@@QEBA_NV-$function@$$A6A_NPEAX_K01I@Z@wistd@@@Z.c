/*
 * XREFs of ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x180024C40
 * Callers:
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x18003AB24 (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@_NPEAX_KPEAX_KIU_Nil@wistd@@U12@@wistd@@IEAAXXZ @ 0x18003ACD4 (-_Tidy@-$_Func_class@_NPEAX_KPEAX_KIU_Nil@wistd@@U12@@wistd@@IEAAXXZ.c)
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_2f784ef15c303f2c8d3bec493a729414__0__wistd::details::function_allocator_wistd::_Func_class_bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil____bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x18003AD50 (wistd--_Func_impl_wistd--_Callable_obj__lambda_2f784ef15c303f2c8d3bec493a729414__0__wistd--detai.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x18004243C (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

char __fastcall wil::details_abi::RawUsageIndex::Iterate(__int64 a1, __int64 a2)
{
  int v4; // r15d
  char *v5; // rdi
  char *v6; // rbx
  unsigned __int64 v7; // r14
  unsigned __int16 v8; // ax
  __int64 v9; // rcx
  __int64 (__fastcall *v10)(_DWORD, _DWORD, _DWORD, _DWORD, __int64, __int64); // rax
  __int64 v13; // [rsp+40h] [rbp-39h] BYREF
  char *v14; // [rsp+48h] [rbp-31h] BYREF
  __int64 v15; // [rsp+50h] [rbp-29h] BYREF
  __int64 v16; // [rsp+58h] [rbp-21h] BYREF
  unsigned __int16 v17; // [rsp+60h] [rbp-19h]
  char v18; // [rsp+62h] [rbp-17h]
  int v19; // [rsp+64h] [rbp-15h] BYREF
  unsigned __int16 v20; // [rsp+68h] [rbp-11h] BYREF
  __int128 v21; // [rsp+70h] [rbp-9h]
  __int16 v22; // [rsp+80h] [rbp+7h] BYREF
  char v23; // [rsp+82h] [rbp+9h]
  unsigned int v24; // [rsp+84h] [rbp+Bh]
  unsigned __int16 v25; // [rsp+88h] [rbp+Fh]
  __int128 v26; // [rsp+90h] [rbp+17h]
  unsigned __int16 Destination; // [rsp+E0h] [rbp+67h] BYREF
  int v28; // [rsp+F0h] [rbp+77h] BYREF
  void *Source; // [rsp+F8h] [rbp+7Fh] BYREF

  Source = (void *)(*(_QWORD *)(a1 + 24) + 10LL);
  v22 = *(_WORD *)(a1 + 2);
  v23 = *(_BYTE *)(a1 + 4);
  v17 = *(_WORD *)(a1 + 6);
  v18 = *(_BYTE *)(a1 + 8);
  v24 = 0;
  v25 = 0;
  v26 = 0LL;
  v19 = 0;
  v20 = 0;
  v21 = 0LL;
  do
  {
LABEL_2:
    if ( !wil::details_abi::UsageIndexProperty::Read(
            (wil::details_abi::UsageIndexProperty *)&v22,
            (unsigned __int8 **)&Source,
            *(unsigned __int8 **)(a1 + 32)) )
    {
      wistd::_Func_class<bool,void *,unsigned __int64,void *,unsigned __int64,unsigned int,wistd::_Nil,wistd::_Nil>::_Tidy(a2);
      wistd::_Func_class<bool,void *,unsigned __int64,void *,unsigned __int64,unsigned int,wistd::_Nil,wistd::_Nil>::_Tidy(a2);
      return 1;
    }
    v4 = 0;
  }
  while ( !v24 );
  v5 = (char *)Source;
  while ( 1 )
  {
    v6 = v5;
    v7 = *(_QWORD *)(a1 + 32);
    if ( v18 == 1 )
    {
      v6 = v5 + 2;
      if ( (unsigned __int64)(v5 + 2) > v7 )
        goto LABEL_2;
      *(_QWORD *)&v21 = v5;
      memcpy_s(&Destination, 2uLL, v5, 2uLL);
      v19 = Destination;
    }
    else if ( v18 == 2 )
    {
      v6 = v5 + 4;
      if ( (unsigned __int64)(v5 + 4) > v7 )
        goto LABEL_2;
      *(_QWORD *)&v21 = v5;
      memcpy_s(&v19, 4uLL, v5, 4uLL);
    }
    v8 = v17;
    v20 = v17;
    if ( !v17 )
    {
      if ( (unsigned __int64)(v6 + 2) > v7 )
        goto LABEL_2;
      memcpy_s(&v20, 2uLL, v6, 2uLL);
      v8 = v20;
      v6 += 2;
    }
    v5 = &v6[v8];
    if ( (unsigned __int64)v5 > v7 )
      goto LABEL_2;
    v28 = v19;
    v13 = v8;
    v9 = *(_QWORD *)(a2 + 104);
    v15 = v25;
    v16 = *((_QWORD *)&v26 + 1);
    *((_QWORD *)&v21 + 1) = v6;
    Source = &v6[v8];
    v14 = v6;
    if ( !v9 )
      __fastfail(7u);
    v10 = *(__int64 (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, __int64, __int64))(*(_QWORD *)v9 + 16LL);
    if ( !(v10 == wistd::_Func_impl_wistd::_Callable_obj__lambda_2f784ef15c303f2c8d3bec493a729414__0__wistd::details::function_allocator_wistd::_Func_class_bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil____bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil_::_Do_call
         ? wistd::_Func_impl_wistd::_Callable_obj__lambda_2f784ef15c303f2c8d3bec493a729414__0__wistd::details::function_allocator_wistd::_Func_class_bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil____bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil_::_Do_call(
             v9,
             (unsigned int)&v16,
             (unsigned int)&v15,
             (unsigned int)&v14,
             (__int64)&v13,
             (__int64)&v28)
         : (unsigned __int8)v10(v9, &v16, &v15, &v14, (__int64)&v13, (__int64)&v28)) )
      break;
    if ( ++v4 >= v24 )
      goto LABEL_2;
  }
  wistd::_Func_class<bool,void *,unsigned __int64,void *,unsigned __int64,unsigned int,wistd::_Nil,wistd::_Nil>::_Tidy(a2);
  wistd::_Func_class<bool,void *,unsigned __int64,void *,unsigned __int64,unsigned int,wistd::_Nil,wistd::_Nil>::_Tidy(a2);
  return 0;
}
