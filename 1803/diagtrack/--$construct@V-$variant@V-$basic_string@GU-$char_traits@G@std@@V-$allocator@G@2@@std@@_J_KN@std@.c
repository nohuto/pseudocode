/*
 * XREFs of ??$construct@V?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@std@@AEBV12@@?$_Default_allocator_traits@V?$allocator@V?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@std@@@std@@@std@@SAXAEAV?$allocator@V?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@std@@@1@QEAV?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@1@AEBV31@@Z @ 0x18012EDA0
 * Callers:
 *     ??$emplace_back@AEBV?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@std@@@?$vector@V?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@std@@@2@@std@@QEAAAEAV?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@1@AEBV21@@Z @ 0x18012EEE0 (--$emplace_back@AEBV-$variant@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_J_K.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Default_allocator_traits<std::allocator<std::variant<std::wstring,__int64,unsigned __int64,double>>>::construct<std::variant<std::wstring,__int64,unsigned __int64,double>,std::variant<std::wstring,__int64,unsigned __int64,double> const &>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  char result; // al
  _QWORD v4[4]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v5; // [rsp+50h] [rbp+8h] BYREF
  __int64 v6; // [rsp+58h] [rbp+10h]
  __int64 v7; // [rsp+60h] [rbp+18h]

  v6 = a2;
  v5 = a1;
  v7 = a2;
  *(_BYTE *)(a2 + 32) = -1;
  result = *(_BYTE *)(a3 + 32);
  if ( result >= 0 )
  {
    v5 = a2;
    if ( (unsigned __int64)result >= 4 )
    {
      v4[1] = 0LL;
      v4[2] = 0LL;
      v4[0] = &std::bad_variant_access::`vftable';
      throw (std::bad_variant_access *)v4;
    }
    return ((__int64 (__fastcall *)(__int64, __int64 *))std::_Variant_raw_dispatch_table_<std::_Variant_storage_<0,std::wstring,__int64,unsigned __int64,double> const &,std::_Variant_construct_visitor<std::wstring,__int64,unsigned __int64,double>,std::integer_sequence<unsigned __int64,0,1,2,3>>::_Array[result])(
             a3,
             &v5);
  }
  return result;
}
