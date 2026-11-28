/*
 * XREFs of ??$_Emplace_reallocate@PEB_WAEA_K@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@QEAV21@$$QEAPEB_WAEA_K@Z @ 0x180071B7C
 * Callers:
 *     ?Split@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@0@Z @ 0x180074D38 (-Split@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@V-$basic_string@_WU-$char_traits@_W@std.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@AEBA_K_K@Z @ 0x180044FD4 (-_Calculate_growth@-$vector@U-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirecti.c)
 *     ?_Change_array@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXQEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@_K1@Z @ 0x18004500C (-_Change_array@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allo.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x180072D48 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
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
  __int64 v13; // rsi
  unsigned __int64 v14; // r14
  char *v15; // r15
  char *v16; // r9
  char *v17; // rcx
  _QWORD *v18; // r8
  _QWORD *v19; // r8
  unsigned __int64 v20; // rbx
  __int64 v22; // [rsp+20h] [rbp-48h]
  __int64 v23; // [rsp+28h] [rbp-40h]
  char *v24; // [rsp+30h] [rbp-38h]
  __int64 v25; // [rsp+70h] [rbp+8h]
  unsigned __int64 v26; // [rsp+78h] [rbp+10h]

  v8 = a2 - *a1;
  v9 = (a1[1] - *a1) >> 5;
  if ( v9 == 0x7FFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v22 = v9 + 1;
  v26 = std::vector<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>::_Calculate_growth(
          a1,
          v9 + 1);
  v10 = 32 * v26;
  if ( v26 > v11 )
    v10 = -1LL;
  v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v10);
  v13 = (__int64)v12;
  v24 = v12;
  v14 = v8 & 0xFFFFFFFFFFFFFFE0uLL;
  v15 = &v12[v14];
  v23 = (__int64)&v12[v14 + 32];
  try
  {
    std::wstring::wstring(&v12[v14], *a3, *a4);
    v25 = (__int64)v15;
    v16 = a1[1];
    v17 = *a1;
    if ( a2 == v16 )
    {
      if ( v17 != v16 )
      {
        v18 = (_QWORD *)(v13 + 24);
        v17 -= v13;
        do
        {
          *(v18 - 1) = 0LL;
          *v18 = 0LL;
          *(_OWORD *)(v18 - 3) = *(_OWORD *)((char *)v18 + (_QWORD)v17 - 24);
          *(_OWORD *)(v18 - 1) = *(_OWORD *)((char *)v18 + (_QWORD)v17 - 8);
          *(_QWORD *)((char *)v18 + (_QWORD)v17 - 8) = 0LL;
          *(_QWORD *)((char *)v18 + (_QWORD)v17) = 7LL;
          *(_WORD *)((char *)v18 + (_QWORD)v17 - 24) = 0;
          v18 += 4;
        }
        while ( &v17[(_QWORD)v18 - 24] != v16 );
      }
    }
    else
    {
      if ( v17 != a2 )
      {
        v19 = (_QWORD *)(v13 + 24);
        v17 -= v13;
        do
        {
          *(v19 - 1) = 0LL;
          *v19 = 0LL;
          *(_OWORD *)(v19 - 3) = *(_OWORD *)((char *)v19 + (_QWORD)v17 - 24);
          *(_OWORD *)(v19 - 1) = *(_OWORD *)((char *)v19 + (_QWORD)v17 - 8);
          *(_QWORD *)((char *)v19 + (_QWORD)v17 - 8) = 0LL;
          *(_QWORD *)((char *)v19 + (_QWORD)v17) = 7LL;
          *(_WORD *)((char *)v19 + (_QWORD)v17 - 24) = 0;
          v19 += 4;
        }
        while ( &v17[(_QWORD)v19 - 24] != a2 );
        v16 = a1[1];
      }
      v25 = v13;
      if ( a2 != v16 )
      {
        v17 = v15 + 56;
        v20 = (unsigned __int64)&a2[-v14 - v13];
        do
        {
          *((_QWORD *)v17 - 1) = 0LL;
          *(_QWORD *)v17 = 0LL;
          *(_OWORD *)(v17 - 24) = *(_OWORD *)&v17[v20 - 56];
          *(_OWORD *)(v17 - 8) = *(_OWORD *)&v17[v20 - 40];
          *(_QWORD *)&v17[v20 - 40] = 0LL;
          *(_QWORD *)&v17[v20 - 32] = 7LL;
          *(_WORD *)&v17[v20 - 56] = 0;
          v17 += 32;
        }
        while ( &v17[v20 - 56] != v16 );
      }
    }
  }
  catch ( ... )
  {
    std::vector<std::wstring>::_Destroy((__int64)v17, v25, v23);
    std::_Deallocate<16,0>(v24, (const struct std::nothrow_t *)(32 * v26));
    throw;
  }
  std::vector<std::wstring>::_Change_array(a1, (char *)v13, v22, v26);
  return (unsigned __int64)&(*a1)[v14];
}
