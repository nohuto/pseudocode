/*
 * XREFs of ??$?4JV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@$0A@@?$tuple@AEAJAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@std@@QEAAAEAV01@$$QEAU?$pair@JV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@1@@Z @ 0x18017A28C
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void_::_Do_call @ 0x180186D90 (std--_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void_--_Do_call.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Reset@?$_Variant_base@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAAXXZ @ 0x180179DA0 (-_Reset@-$_Variant_base@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_J_KN@s.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::tuple<long &,std::variant<std::wstring,__int64,unsigned __int64,double> &>::operator=<long,std::variant<std::wstring,__int64,unsigned __int64,double>,0>(
        __int64 *a1,
        _DWORD *a2)
{
  _DWORD *v3; // rbx
  __int64 v4; // rdi
  char v5; // dl
  char v6; // al
  __int64 (__fastcall *v7)(); // rax
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  *(_DWORD *)a1[1] = *a2;
  v3 = a2 + 2;
  v4 = *a1;
  v5 = *(_BYTE *)(*a1 + 32);
  v6 = *((_BYTE *)v3 + 32);
  if ( v5 == v6 )
  {
    if ( v5 >= 0 )
    {
      v7 = std::_Variant_raw_dispatch_table<std::_Variant_storage_<0,std::wstring,__int64,unsigned __int64,double>,std::_Variant_move_assign_visitor<std::wstring,__int64,unsigned __int64,double>,std::integer_sequence<unsigned __int64,0,1,2,3>>::_Array[v6];
LABEL_8:
      v9 = v4;
      ((void (__fastcall *)(_DWORD *, __int64 *))v7)(v3, &v9);
    }
  }
  else
  {
    if ( v5 >= 0 )
    {
      std::_Variant_base<std::wstring,__int64,unsigned __int64,double>::_Reset(*a1);
      v6 = *((_BYTE *)v3 + 32);
    }
    if ( v6 >= 0 )
    {
      v7 = std::_Variant_raw_dispatch_table<std::_Variant_storage_<0,std::wstring,__int64,unsigned __int64,double>,std::_Variant_construct_visitor<std::wstring,__int64,unsigned __int64,double>,std::integer_sequence<unsigned __int64,0,1,2,3>>::_Array[v6];
      goto LABEL_8;
    }
  }
  return a1;
}
