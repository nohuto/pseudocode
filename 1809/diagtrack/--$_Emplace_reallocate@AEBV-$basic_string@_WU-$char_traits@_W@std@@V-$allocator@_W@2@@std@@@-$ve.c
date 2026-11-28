/*
 * XREFs of ??$_Emplace_reallocate@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@QEAV21@AEBV21@@Z @ 0x1800A3844
 * Callers:
 *     ?PublishProviderControls@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBUParseSettingsState@123@@Z @ 0x1800B7990 (-PublishProviderControls@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBUParseSettingsState@123@.c)
 *     ?CreateAgentEscalationRequestMessages@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x180143184 (-CreateAgentEscalationRequestMessages@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$map@V-$.c)
 *     _lambda_2e76cb39260f923538e68a7936c037af_::operator()_std::pair_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______const__unsigned___int64___ @ 0x18018DF78 (_lambda_2e76cb39260f923538e68a7936c037af_--operator()_std--pair_std--pair_unsigned_long_std--bas.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Calculate_growth@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@AEBA_K_K@Z @ 0x180044FD4 (-_Calculate_growth@-$vector@U-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirecti.c)
 *     ?_Change_array@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXQEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@_K1@Z @ 0x18004500C (-_Change_array@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allo.c)
 */

unsigned __int64 __fastcall std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>(char **a1, char *a2)
{
  signed __int64 v4; // r14
  __int64 v5; // rax
  unsigned __int64 v6; // r13
  size_t v7; // rcx
  unsigned __int64 v8; // r9
  char *v9; // rax
  __int64 v10; // rsi
  unsigned __int64 v11; // r14
  char *v12; // r15
  char *v13; // r9
  char *v14; // rcx
  _QWORD *v15; // r8
  _QWORD *v16; // r8
  unsigned __int64 v17; // rbx
  char *v19; // [rsp+28h] [rbp-50h]
  __int64 v20; // [rsp+80h] [rbp+8h]
  __int64 v21; // [rsp+88h] [rbp+10h]
  __int64 v22; // [rsp+98h] [rbp+20h]

  v4 = a2 - *a1;
  v5 = (a1[1] - *a1) >> 5;
  if ( v5 == 0x7FFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v21 = v5 + 1;
  v6 = std::vector<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>::_Calculate_growth(
         a1,
         v5 + 1);
  v7 = 32 * v6;
  if ( v6 > v8 )
    v7 = -1LL;
  v9 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v7);
  v10 = (__int64)v9;
  v19 = v9;
  v11 = v4 & 0xFFFFFFFFFFFFFFE0uLL;
  v12 = &v9[v11];
  v22 = (__int64)&v9[v11 + 32];
  try
  {
    std::wstring::wstring((__int64)&v9[v11]);
    v20 = (__int64)v12;
    v13 = a1[1];
    v14 = *a1;
    if ( a2 == v13 )
    {
      if ( v14 != v13 )
      {
        v15 = (_QWORD *)(v10 + 24);
        v14 -= v10;
        do
        {
          *(v15 - 1) = 0LL;
          *v15 = 0LL;
          *(_OWORD *)(v15 - 3) = *(_OWORD *)((char *)v15 + (_QWORD)v14 - 24);
          *(_OWORD *)(v15 - 1) = *(_OWORD *)((char *)v15 + (_QWORD)v14 - 8);
          *(_QWORD *)((char *)v15 + (_QWORD)v14 - 8) = 0LL;
          *(_QWORD *)((char *)v15 + (_QWORD)v14) = 7LL;
          *(_WORD *)((char *)v15 + (_QWORD)v14 - 24) = 0;
          v15 += 4;
        }
        while ( &v14[(_QWORD)v15 - 24] != v13 );
      }
    }
    else
    {
      if ( v14 != a2 )
      {
        v16 = (_QWORD *)(v10 + 24);
        v14 -= v10;
        do
        {
          *(v16 - 1) = 0LL;
          *v16 = 0LL;
          *(_OWORD *)(v16 - 3) = *(_OWORD *)((char *)v16 + (_QWORD)v14 - 24);
          *(_OWORD *)(v16 - 1) = *(_OWORD *)((char *)v16 + (_QWORD)v14 - 8);
          *(_QWORD *)((char *)v16 + (_QWORD)v14 - 8) = 0LL;
          *(_QWORD *)((char *)v16 + (_QWORD)v14) = 7LL;
          *(_WORD *)((char *)v16 + (_QWORD)v14 - 24) = 0;
          v16 += 4;
        }
        while ( &v14[(_QWORD)v16 - 24] != a2 );
        v13 = a1[1];
      }
      v20 = v10;
      if ( a2 != v13 )
      {
        v14 = v12 + 56;
        v17 = (unsigned __int64)&a2[-v11 - v10];
        do
        {
          *((_QWORD *)v14 - 1) = 0LL;
          *(_QWORD *)v14 = 0LL;
          *(_OWORD *)(v14 - 24) = *(_OWORD *)&v14[v17 - 56];
          *(_OWORD *)(v14 - 8) = *(_OWORD *)&v14[v17 - 40];
          *(_QWORD *)&v14[v17 - 40] = 0LL;
          *(_QWORD *)&v14[v17 - 32] = 7LL;
          *(_WORD *)&v14[v17 - 56] = 0;
          v14 += 32;
        }
        while ( &v14[v17 - 56] != v13 );
      }
    }
  }
  catch ( ... )
  {
    std::vector<std::wstring>::_Destroy((__int64)v14, v20, v22);
    std::_Deallocate<16,0>(v19, (const struct std::nothrow_t *)(32 * v6));
    throw;
  }
  std::vector<std::wstring>::_Change_array(a1, (char *)v10, v21, v6);
  return (unsigned __int64)&(*a1)[v11];
}
