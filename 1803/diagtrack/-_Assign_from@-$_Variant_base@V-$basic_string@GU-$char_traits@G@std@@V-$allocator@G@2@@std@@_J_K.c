/*
 * XREFs of ?_Assign_from@?$_Variant_base@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@std@@QEAAX$$QEAV12@@Z @ 0x180135630
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_9d282e64a5efe308f276131de6c6a649__void_::_Do_call @ 0x180136730 (std--_Func_impl_no_alloc__lambda_9d282e64a5efe308f276131de6c6a649__void_--_Do_call.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?_Reset@?$_Variant_base@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@std@@QEAAXXZ @ 0x18012CEC4 (-_Reset@-$_Variant_base@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_J_KN@std@.c)
 */

char __fastcall std::_Variant_base<std::wstring,__int64,unsigned __int64,double>::_Assign_from(__int64 a1, __int64 a2)
{
  char v4; // cl
  char result; // al
  void **pExceptionObject; // [rsp+28h] [rbp-18h] BYREF
  __int64 v7; // [rsp+30h] [rbp-10h]
  __int64 v8; // [rsp+38h] [rbp-8h]
  __int64 v9; // [rsp+50h] [rbp+10h] BYREF

  v4 = *(_BYTE *)(a1 + 32);
  result = *(_BYTE *)(a2 + 32);
  if ( v4 == result )
  {
    if ( v4 >= 0 )
    {
      v9 = a1;
      if ( (unsigned __int64)result >= 4 )
      {
        v7 = 0LL;
        v8 = 0LL;
        pExceptionObject = &std::bad_variant_access::`vftable';
        throw (std::bad_variant_access *)&pExceptionObject;
      }
      return ((__int64 (__fastcall *)(__int64, __int64 *))std::_Variant_raw_dispatch_table_<std::_Variant_storage_<0,std::wstring,__int64,unsigned __int64,double>,std::_Variant_move_assign_visitor<std::wstring,__int64,unsigned __int64,double>,std::integer_sequence<unsigned __int64,0,1,2,3>>::_Array[result])(
               a2,
               &v9);
    }
  }
  else
  {
    if ( v4 >= 0 )
    {
      std::_Variant_base<std::wstring,__int64,unsigned __int64,double>::_Reset(a1);
      result = *(_BYTE *)(a2 + 32);
    }
    if ( result >= 0 )
    {
      v9 = a1;
      if ( (unsigned __int64)result >= 4 )
      {
        v7 = 0LL;
        v8 = 0LL;
        pExceptionObject = &std::bad_variant_access::`vftable';
        throw (std::bad_variant_access *)&pExceptionObject;
      }
      return ((__int64 (__fastcall *)(__int64, __int64 *))std::_Variant_raw_dispatch_table_<std::_Variant_storage_<0,std::wstring,__int64,unsigned __int64,double>,std::_Variant_construct_visitor<std::wstring,__int64,unsigned __int64,double>,std::integer_sequence<unsigned __int64,0,1,2,3>>::_Array[result])(
               a2,
               &v9);
    }
  }
  return result;
}
