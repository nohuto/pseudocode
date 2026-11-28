/*
 * XREFs of ??$_Emplace_reallocate@AEBV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@std@@QEAAPEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@1@QEAV21@AEBV21@@Z @ 0x18017A618
 * Callers:
 *     ?Evaluate@FilterFunction@Diagnostics@Microsoft@@UEAAJAEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@5@AEAV?$unordered_map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@std@@@2@@5@AEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@5@@Z @ 0x1801803A0 (-Evaluate@FilterFunction@Diagnostics@Microsoft@@UEAAJAEBV-$map@_KV-$vector@UMatchedTrigger@Diagn.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A56C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Change_array@?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@std@@AEAAXQEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@_K1@Z @ 0x180185F60 (-_Change_array@-$vector@V-$variant@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@s.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall std::vector<std::variant<std::wstring,__int64,unsigned __int64,double>>::_Emplace_reallocate<std::variant<std::wstring,__int64,unsigned __int64,double> const &>(
        _QWORD *a1,
        char *a2,
        __int64 a3)
{
  __int64 v6; // rdi
  __int64 v7; // rdx
  unsigned __int64 v8; // r13
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rbx
  size_t v12; // rcx
  char *v13; // rax
  char *v14; // r12
  char *v15; // rdi
  char v16; // al
  char *v17; // rsi
  char *v18; // rax
  char *v19; // rdi
  char *v20; // r15
  char *v21; // rdi
  char *v22; // rsi
  char *v23; // rdi
  __int64 v24; // rax
  char *v25; // r15
  char *v26; // rax
  __int64 v27; // rcx
  __int64 result; // rax
  char *v29; // [rsp+20h] [rbp-68h] BYREF
  char *v30; // [rsp+28h] [rbp-60h]
  _QWORD *v31; // [rsp+30h] [rbp-58h]
  char *v32; // [rsp+38h] [rbp-50h]
  __int64 v33; // [rsp+40h] [rbp-48h]
  char *v34; // [rsp+90h] [rbp+8h] BYREF
  __int64 v35; // [rsp+98h] [rbp+10h]
  unsigned __int64 v36; // [rsp+A8h] [rbp+20h]

  v33 = -2LL;
  v6 = (__int64)&a2[-*a1] / 40;
  v7 = (a1[1] - *a1) / 40LL;
  if ( v7 == 0x666666666666666LL )
    std::_Xlength_error("vector<T> too long");
  v8 = v7 + 1;
  v9 = (a1[2] - *a1) / 40LL;
  v10 = v9 >> 1;
  if ( v9 <= 0x666666666666666LL - (v9 >> 1) )
  {
    v11 = v10 + v9;
    if ( v10 + v9 < v8 )
      v11 = v8;
  }
  else
  {
    v11 = v8;
  }
  v36 = v11;
  v12 = 40 * v11;
  if ( v11 > 0x666666666666666LL )
    v12 = -1LL;
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v12);
  v14 = v13;
  v32 = v13;
  v35 = 40 * v6;
  v15 = &v13[40 * v6];
  v31 = v15 + 40;
  v34 = v15 + 40;
  try
  {
    v30 = v15;
    v15[32] = -1;
    v16 = *(_BYTE *)(a3 + 32);
    if ( v16 >= 0 )
    {
      v29 = v15;
      ((void (__fastcall *)(__int64, char **, IMAGE_DOS_HEADER *))std::_Variant_raw_dispatch_table<std::_Variant_storage_<0,std::wstring,__int64,unsigned __int64,double> const &,std::_Variant_construct_visitor<std::wstring,__int64,unsigned __int64,double>,std::integer_sequence<unsigned __int64,0,1,2,3>>::_Array[v16])(
        a3,
        &v29,
        &_ImageBase);
    }
    v34 = v15;
    v17 = (char *)a1[1];
    v18 = (char *)*a1;
    if ( a2 == v17 )
    {
      if ( v18 != v17 )
      {
        v19 = v18 + 32;
        v20 = (char *)(v14 - v18);
        do
        {
          v20[(_QWORD)v19] = -1;
          if ( *v19 >= 0 )
          {
            v29 = &v19[(_QWORD)v20 - 32];
            ((void (__fastcall *)(char *, char **, IMAGE_DOS_HEADER *))std::_Variant_raw_dispatch_table<std::_Variant_storage_<0,std::wstring,__int64,unsigned __int64,double>,std::_Variant_construct_visitor<std::wstring,__int64,unsigned __int64,double>,std::integer_sequence<unsigned __int64,0,1,2,3>>::_Array[*v19])(
              v19 - 32,
              &v29,
              &_ImageBase);
          }
          v19 += 40;
        }
        while ( v19 - 32 != v17 );
      }
    }
    else
    {
      if ( v18 != a2 )
      {
        v21 = v18 + 32;
        v22 = (char *)(v14 - v18);
        do
        {
          v22[(_QWORD)v21] = -1;
          if ( *v21 >= 0 )
          {
            v34 = &v21[(_QWORD)v22 - 32];
            ((void (__fastcall *)(char *, char **, IMAGE_DOS_HEADER *))std::_Variant_raw_dispatch_table<std::_Variant_storage_<0,std::wstring,__int64,unsigned __int64,double>,std::_Variant_construct_visitor<std::wstring,__int64,unsigned __int64,double>,std::integer_sequence<unsigned __int64,0,1,2,3>>::_Array[*v21])(
              v21 - 32,
              &v34,
              &_ImageBase);
          }
          v21 += 40;
        }
        while ( v21 - 32 != a2 );
        v17 = (char *)a1[1];
      }
      v34 = v14;
      if ( a2 != v17 )
      {
        v23 = a2 + 32;
        v24 = v35 - (_QWORD)a2;
        v25 = &v14[v35 - (_QWORD)a2];
        v26 = &v14[v24 + 8];
        v30 = v26;
        do
        {
          v23[(_QWORD)v25 + 40] = -1;
          if ( *v23 >= 0 )
          {
            v29 = &v26[(_QWORD)v23];
            ((void (__fastcall *)(char *, char **, IMAGE_DOS_HEADER *))std::_Variant_raw_dispatch_table<std::_Variant_storage_<0,std::wstring,__int64,unsigned __int64,double>,std::_Variant_construct_visitor<std::wstring,__int64,unsigned __int64,double>,std::integer_sequence<unsigned __int64,0,1,2,3>>::_Array[*v23])(
              v23 - 32,
              &v29,
              &_ImageBase);
          }
          v23 += 40;
          v26 = v30;
        }
        while ( v23 - 32 != v17 );
      }
    }
    std::vector<std::variant<std::wstring,__int64,unsigned __int64,double>>::_Change_array(a1, v14, v8, v11, v29);
    result = v35 + *a1;
  }
  catch ( ... )
  {
    std::vector<std::variant<std::wstring,__int64,unsigned __int64,double>>::_Destroy(v27, v34, v31);
    std::_Deallocate<16,0>(v32, 40 * v36);
    throw;
  }
  return result;
}
