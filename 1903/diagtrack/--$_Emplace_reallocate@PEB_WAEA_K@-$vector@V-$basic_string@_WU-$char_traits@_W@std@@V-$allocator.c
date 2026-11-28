/*
 * XREFs of ??$_Emplace_reallocate@PEB_WAEA_K@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@QEAV21@$$QEAPEB_WAEA_K@Z @ 0x18005B9BC
 * Callers:
 *     ?Split@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@0@Z @ 0x180063760 (-Split@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@V-$basic_string@_WU-$char_traits@_W@std.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003013C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@AEBA_K_K@Z @ 0x18003B5A8 (-_Calculate_growth@-$vector@U-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirecti.c)
 *     ?_Change_array@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXQEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@_K1@Z @ 0x18003B5E0 (-_Change_array@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allo.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x18005E6BC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 */

unsigned __int64 __fastcall std::vector<std::wstring>::_Emplace_reallocate<wchar_t const *,unsigned __int64 &>(
        char **a1,
        char *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  signed __int64 v8; // r14
  __int64 v9; // rax
  size_t v10; // rcx
  unsigned __int64 v11; // r9
  char *v12; // rax
  char *v13; // rsi
  unsigned __int64 v14; // r14
  char *v15; // r15
  __int64 v16; // rcx
  char *v17; // r9
  _QWORD *v18; // rdx
  signed __int64 v19; // r8
  _QWORD *v20; // r8
  signed __int64 v21; // rdx
  _QWORD *v22; // rdx
  unsigned __int64 v23; // rbx
  __int64 v25; // [rsp+20h] [rbp-48h]
  __int64 v26; // [rsp+28h] [rbp-40h]
  char *v27; // [rsp+30h] [rbp-38h]
  __int64 v28; // [rsp+70h] [rbp+8h]
  unsigned __int64 v29; // [rsp+78h] [rbp+10h]

  v8 = a2 - *a1;
  v9 = (a1[1] - *a1) >> 5;
  if ( v9 == 0x7FFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v25 = v9 + 1;
  v29 = std::vector<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>::_Calculate_growth(
          a1,
          v9 + 1);
  v10 = 32 * v29;
  if ( v29 > v11 )
    v10 = -1LL;
  v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v10);
  v13 = v12;
  v27 = v12;
  v14 = v8 & 0xFFFFFFFFFFFFFFE0uLL;
  v15 = &v12[v14];
  v26 = (__int64)&v12[v14 + 32];
  try
  {
    std::wstring::wstring(&v12[v14], *a3, *a4);
    v28 = (__int64)v15;
    v17 = a1[1];
    if ( a2 == v17 )
    {
      if ( *a1 != v17 )
      {
        v18 = v13 + 24;
        v19 = *a1 - v13;
        v16 = 0LL;
        do
        {
          *(v18 - 1) = 0LL;
          *v18 = 0LL;
          *(_OWORD *)(v18 - 3) = *(_OWORD *)((char *)v18 + v19 - 24);
          *(_OWORD *)(v18 - 1) = *(_OWORD *)((char *)v18 + v19 - 8);
          *(_QWORD *)((char *)v18 + v19 - 8) = 0LL;
          *(_QWORD *)((char *)v18 + v19) = 7LL;
          *(_WORD *)((char *)v18 + v19 - 24) = 0;
          v18 += 4;
        }
        while ( (char *)v18 + v19 - 24 != v17 );
      }
    }
    else
    {
      if ( *a1 == a2 )
      {
        v16 = 0LL;
      }
      else
      {
        v20 = v13 + 24;
        v21 = *a1 - v13;
        v16 = 0LL;
        do
        {
          *(v20 - 1) = 0LL;
          *v20 = 0LL;
          *(_OWORD *)(v20 - 3) = *(_OWORD *)((char *)v20 + v21 - 24);
          *(_OWORD *)(v20 - 1) = *(_OWORD *)((char *)v20 + v21 - 8);
          *(_QWORD *)((char *)v20 + v21 - 8) = 0LL;
          *(_QWORD *)((char *)v20 + v21) = 7LL;
          *(_WORD *)((char *)v20 + v21 - 24) = 0;
          v20 += 4;
        }
        while ( (char *)v20 + v21 - 24 != a2 );
        v17 = a1[1];
      }
      v28 = (__int64)v13;
      if ( a2 != v17 )
      {
        v22 = v15 + 56;
        v23 = &a2[-v14] - v13;
        do
        {
          *(v22 - 1) = 0LL;
          *v22 = 0LL;
          *(_OWORD *)(v22 - 3) = *(_OWORD *)((char *)v22 + v23 - 56);
          *(_OWORD *)(v22 - 1) = *(_OWORD *)((char *)v22 + v23 - 40);
          *(_QWORD *)((char *)v22 + v23 - 40) = 0LL;
          *(_QWORD *)((char *)v22 + v23 - 32) = 7LL;
          *(_WORD *)((char *)v22 + v23 - 56) = 0;
          v22 += 4;
        }
        while ( (char *)v22 + v23 - 56 != v17 );
      }
    }
  }
  catch ( ... )
  {
    std::vector<std::wstring>::_Destroy(v16, v28, v26);
    std::_Deallocate<16,0>(v27, 32 * v29);
    throw;
  }
  std::vector<std::wstring>::_Change_array(a1, v13, v25, v29);
  return (unsigned __int64)&(*a1)[v14];
}
