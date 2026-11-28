/*
 * XREFs of ??$_Uninitialized_move_al_unchecked@PEAV?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@std@@PEAV12@V?$allocator@V?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@std@@@2@@std@@YAPEAV?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@0@PEAV10@00AEAV?$allocator@V?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@std@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x18012EA40
 * Callers:
 *     ??$emplace_back@AEBV?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@std@@@?$vector@V?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@std@@@2@@std@@QEAAAEAV?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@1@AEBV21@@Z @ 0x18012EEE0 (--$emplace_back@AEBV-$variant@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_J_K.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Uninitialized_move_al_unchecked<std::variant<std::wstring,__int64,unsigned __int64,double> *,std::variant<std::wstring,__int64,unsigned __int64,double> *,std::allocator<std::variant<std::wstring,__int64,unsigned __int64,double>>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rbx
  __int64 v5; // rdi
  char v6; // al
  _QWORD pExceptionObject[4]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF
  __int64 v10; // [rsp+68h] [rbp+20h]

  v9 = a3;
  v3 = a3;
  v5 = a1;
  v10 = a3;
  try
  {
    if ( a1 != a2 )
    {
      do
      {
        *(_BYTE *)(v3 + 32) = -1;
        v6 = *(_BYTE *)(v5 + 32);
        if ( v6 >= 0 )
        {
          v9 = v3;
          if ( (unsigned __int64)v6 >= 4 )
          {
            pExceptionObject[1] = 0LL;
            pExceptionObject[2] = 0LL;
            pExceptionObject[0] = &std::bad_variant_access::`vftable';
            throw (std::bad_variant_access *)pExceptionObject;
          }
          ((void (__fastcall *)(__int64, __int64 *))std::_Variant_raw_dispatch_table_<std::_Variant_storage_<0,std::wstring,__int64,unsigned __int64,double>,std::_Variant_construct_visitor<std::wstring,__int64,unsigned __int64,double>,std::integer_sequence<unsigned __int64,0,1,2,3>>::_Array[v6])(
            v5,
            &v9);
        }
        v3 += 40LL;
        v9 = v3;
        v5 += 40LL;
      }
      while ( v5 != a2 );
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::variant<std::wstring,__int64,unsigned __int64,double>>>(v10, v9);
    throw;
  }
  return v3;
}
