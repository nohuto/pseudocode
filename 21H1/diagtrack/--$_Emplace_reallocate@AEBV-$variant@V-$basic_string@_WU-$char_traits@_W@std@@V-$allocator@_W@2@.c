/*
 * XREFs of ??$_Emplace_reallocate@AEBV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@std@@QEAAPEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@1@QEAV21@AEBV21@@Z @ 0x180209C14
 * Callers:
 *     ?Evaluate@FilterFunction@Diagnostics@Microsoft@@UEAAJAEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@5@AEAV?$unordered_map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@std@@@2@@5@AEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@5@@Z @ 0x18020DBF0 (-Evaluate@FilterFunction@Diagnostics@Microsoft@@UEAAJAEBV-$map@_KV-$vector@UMatchedTrigger@Diagn.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A1A0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@std@@@std@@YAXPEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@0@0AEAV?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@0@@Z @ 0x180209BDC (--$_Destroy_range@V-$allocator@V-$variant@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@.c)
 *     ??$_Uninitialized_move@PEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@PEAV12@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@std@@YAPEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@0@QEAV10@0PEAV10@AEAV?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@0@@Z @ 0x18020A7A8 (--$_Uninitialized_move@PEAV-$variant@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ??$construct@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@AEBV12@@?$_Default_allocator_traits@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@std@@@std@@SAXAEAV?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@1@QEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@1@AEBV31@@Z @ 0x18020ABF8 (--$construct@V-$variant@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_J_KN@s.c)
 */

__int64 __fastcall std::vector<std::variant<std::wstring,__int64,unsigned __int64,double>>::_Emplace_reallocate<std::variant<std::wstring,__int64,unsigned __int64,double> const &>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // r14
  __int64 v6; // rdx
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rdx
  __int64 v10; // r13
  size_t v11; // rcx
  __int64 v12; // rcx
  char *v13; // rdi
  char *v14; // r14
  __int64 v15; // rdx
  char *v16; // r8
  __int64 v17; // rcx
  __int64 v19; // [rsp+70h] [rbp+8h]
  unsigned __int64 v20; // [rsp+78h] [rbp+10h]
  __int64 v22; // [rsp+88h] [rbp+20h]

  v5 = (a2 - *a1) / 40;
  v6 = (a1[1] - *a1) / 40;
  if ( v6 == 0x666666666666666LL )
    std::_Xlength_error("vector<T> too long");
  v7 = v6 + 1;
  v8 = (a1[2] - *a1) / 40;
  if ( v8 <= 0x666666666666666LL - (v8 >> 1) )
  {
    v9 = (v8 >> 1) + v8;
    if ( v9 < v7 )
      v9 = v7;
  }
  else
  {
    v9 = v7;
  }
  v20 = v9;
  v10 = 40 * v9;
  v11 = 40 * v9;
  if ( v9 > 0x666666666666666LL )
    v11 = -1LL;
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v11);
  v22 = 5 * v5;
  v14 = &v13[40 * v5];
  try
  {
    std::_Default_allocator_traits<std::allocator<std::variant<std::wstring,__int64,unsigned __int64,double>>>::construct<std::variant<std::wstring,__int64,unsigned __int64,double>,std::variant<std::wstring,__int64,unsigned __int64,double> const &>(
      v12,
      v14,
      a3);
    v19 = (__int64)v14;
    v15 = a1[1];
    v16 = v13;
    v17 = *a1;
    if ( a2 != v15 )
    {
      std::_Uninitialized_move<std::variant<std::wstring,__int64,unsigned __int64,double> *,std::variant<std::wstring,__int64,unsigned __int64,double> *,std::allocator<std::variant<std::wstring,__int64,unsigned __int64,double>>>(
        v17,
        a2,
        v13);
      v19 = (__int64)v13;
      v16 = v14 + 40;
      v15 = a1[1];
      v17 = a2;
    }
    std::_Uninitialized_move<std::variant<std::wstring,__int64,unsigned __int64,double> *,std::variant<std::wstring,__int64,unsigned __int64,double> *,std::allocator<std::variant<std::wstring,__int64,unsigned __int64,double>>>(
      v17,
      v15,
      v16);
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::variant<std::wstring,__int64,unsigned __int64,double>>>(
      v19,
      (__int64)(v14 + 40));
    std::_Deallocate<16,0>(v13, (const struct std::nothrow_t *)(40 * v20));
    throw;
  }
  if ( *a1 )
  {
    std::_Destroy_range<std::allocator<std::variant<std::wstring,__int64,unsigned __int64,double>>>(*a1, a1[1]);
    std::_Deallocate<16,0>((char *)*a1, (const struct std::nothrow_t *)(40 * ((a1[2] - *a1) / 40)));
  }
  *a1 = (__int64)v13;
  a1[1] = (__int64)&v13[40 * v7];
  a1[2] = (__int64)&v13[v10];
  return *a1 + 8 * v22;
}
