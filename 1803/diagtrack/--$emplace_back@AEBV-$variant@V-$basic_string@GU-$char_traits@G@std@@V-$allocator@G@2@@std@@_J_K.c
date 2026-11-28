/*
 * XREFs of ??$emplace_back@AEBV?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@std@@@?$vector@V?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@std@@@2@@std@@QEAAAEAV?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@1@AEBV21@@Z @ 0x18012EEE0
 * Callers:
 *     ?Evaluate@FilterFunction@Diagnostics@Microsoft@@UEAAJAEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@5@AEAV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@2@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@2@@std@@@2@@5@AEAV?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@5@@Z @ 0x180131EF0 (-Evaluate@FilterFunction@Diagnostics@Microsoft@@UEAAJAEBV-$map@_KV-$vector@UMatchedTrigger@Diagn.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAV?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@std@@PEAV12@V?$allocator@V?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@std@@@2@@std@@YAPEAV?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@0@PEAV10@00AEAV?$allocator@V?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@std@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x18012EA40 (--$_Uninitialized_move_al_unchecked@PEAV-$variant@V-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ??$construct@V?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@std@@AEBV12@@?$_Default_allocator_traits@V?$allocator@V?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@std@@@std@@@std@@SAXAEAV?$allocator@V?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@std@@@1@QEAV?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@1@AEBV31@@Z @ 0x18012EDA0 (--$construct@V-$variant@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_J_KN@std@.c)
 *     ?_Change_array@?$vector@V?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@std@@@2@@std@@AEAAXQEAV?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@2@_K1@Z @ 0x180135D54 (-_Change_array@-$vector@V-$variant@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 */

__int64 __fastcall std::vector<std::variant<std::wstring,__int64,unsigned __int64,double>>::emplace_back<std::variant<std::wstring,__int64,unsigned __int64,double> const &>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rsi
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rdi
  char *v10; // rax
  __int64 v11; // r14
  char *v13; // [rsp+80h] [rbp+18h]

  v4 = a1[2];
  v5 = a1[1];
  if ( v4 == v5 )
  {
    v6 = (v5 - *a1) / 40;
    if ( v6 == 0x666666666666666LL )
      std::_Xlength_error("vector<T> too long");
    v7 = (v4 - *a1) / 40;
    v8 = v7 >> 1;
    if ( v7 <= 0x666666666666666LL - (v7 >> 1) )
    {
      v9 = v8 + v7;
      if ( v8 + v7 < v6 + 1 )
        v9 = v6 + 1;
    }
    else
    {
      v9 = v6 + 1;
    }
    v10 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v9, 0x28uLL);
    v11 = (__int64)v10;
    v13 = v10;
    try
    {
      std::_Default_allocator_traits<std::allocator<std::variant<std::wstring,__int64,unsigned __int64,double>>>::construct<std::variant<std::wstring,__int64,unsigned __int64,double>,std::variant<std::wstring,__int64,unsigned __int64,double> const &>(
        5 * v6,
        (__int64)&v10[40 * v6],
        a2);
      std::_Uninitialized_move_al_unchecked<std::variant<std::wstring,__int64,unsigned __int64,double> *,std::variant<std::wstring,__int64,unsigned __int64,double> *,std::allocator<std::variant<std::wstring,__int64,unsigned __int64,double>>>(
        *a1,
        a1[1],
        v11);
    }
    catch ( ... )
    {
      std::_Variant_base<std::wstring,__int64,unsigned __int64,double>::_Reset((__int64)&v13[40 * v6]);
      std::_Deallocate(v13, v9, 0x28uLL);
      throw;
    }
    std::vector<std::variant<std::wstring,__int64,unsigned __int64,double>>::_Change_array(a1, v11, v6 + 1, v9);
  }
  else
  {
    std::_Default_allocator_traits<std::allocator<std::variant<std::wstring,__int64,unsigned __int64,double>>>::construct<std::variant<std::wstring,__int64,unsigned __int64,double>,std::variant<std::wstring,__int64,unsigned __int64,double> const &>(
      v5,
      v5,
      a2);
    a1[1] += 40LL;
  }
  return a1[1] - 40;
}
