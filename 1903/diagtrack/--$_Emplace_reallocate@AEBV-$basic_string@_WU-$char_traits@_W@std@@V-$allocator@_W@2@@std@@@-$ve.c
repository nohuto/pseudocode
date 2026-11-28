/*
 * XREFs of ??$_Emplace_reallocate@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@QEAV21@AEBV21@@Z @ 0x1800902C0
 * Callers:
 *     ?PublishProviderControls@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBUParseSettingsState@123@@Z @ 0x1800A5544 (-PublishProviderControls@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBUParseSettingsState@123@.c)
 *     ?CreateAgentEscalationRequestMessages@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@45@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x180142AD8 (-CreateAgentEscalationRequestMessages@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$map@V-$.c)
 *     _lambda_2e76cb39260f923538e68a7936c037af_::operator()_std::pair_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______const__unsigned___int64___ @ 0x180194BA0 (_lambda_2e76cb39260f923538e68a7936c037af_--operator()_std--pair_std--pair_unsigned_long_std--bas.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003013C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180037810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Calculate_growth@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@AEBA_K_K@Z @ 0x18003B5A8 (-_Calculate_growth@-$vector@U-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirecti.c)
 *     ?_Change_array@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXQEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@_K1@Z @ 0x18003B5E0 (-_Change_array@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allo.c)
 */

unsigned __int64 __fastcall std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>(char **a1, char *a2)
{
  signed __int64 v4; // r14
  __int64 v5; // rax
  unsigned __int64 v6; // r13
  size_t v7; // rcx
  unsigned __int64 v8; // r9
  char *v9; // rax
  char *v10; // rsi
  unsigned __int64 v11; // r14
  char *v12; // r15
  __int64 v13; // rcx
  char *v14; // r9
  _QWORD *v15; // rdx
  signed __int64 v16; // r8
  _QWORD *v17; // r8
  signed __int64 v18; // rdx
  _QWORD *v19; // rdx
  unsigned __int64 v20; // rbx
  char *v22; // [rsp+28h] [rbp-50h]
  __int64 v23; // [rsp+80h] [rbp+8h]
  __int64 v24; // [rsp+88h] [rbp+10h]
  __int64 v25; // [rsp+98h] [rbp+20h]

  v4 = a2 - *a1;
  v5 = (a1[1] - *a1) >> 5;
  if ( v5 == 0x7FFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v24 = v5 + 1;
  v6 = std::vector<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>::_Calculate_growth(
         a1,
         v5 + 1);
  v7 = 32 * v6;
  if ( v6 > v8 )
    v7 = -1LL;
  v9 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v7);
  v10 = v9;
  v22 = v9;
  v11 = v4 & 0xFFFFFFFFFFFFFFE0uLL;
  v12 = &v9[v11];
  v25 = (__int64)&v9[v11 + 32];
  try
  {
    std::wstring::wstring((__int64)&v9[v11]);
    v23 = (__int64)v12;
    v14 = a1[1];
    if ( a2 == v14 )
    {
      if ( *a1 != v14 )
      {
        v15 = v10 + 24;
        v16 = *a1 - v10;
        v13 = 0LL;
        do
        {
          *(v15 - 1) = 0LL;
          *v15 = 0LL;
          *(_OWORD *)(v15 - 3) = *(_OWORD *)((char *)v15 + v16 - 24);
          *(_OWORD *)(v15 - 1) = *(_OWORD *)((char *)v15 + v16 - 8);
          *(_QWORD *)((char *)v15 + v16 - 8) = 0LL;
          *(_QWORD *)((char *)v15 + v16) = 7LL;
          *(_WORD *)((char *)v15 + v16 - 24) = 0;
          v15 += 4;
        }
        while ( (char *)v15 + v16 - 24 != v14 );
      }
    }
    else
    {
      if ( *a1 == a2 )
      {
        v13 = 0LL;
      }
      else
      {
        v17 = v10 + 24;
        v18 = *a1 - v10;
        v13 = 0LL;
        do
        {
          *(v17 - 1) = 0LL;
          *v17 = 0LL;
          *(_OWORD *)(v17 - 3) = *(_OWORD *)((char *)v17 + v18 - 24);
          *(_OWORD *)(v17 - 1) = *(_OWORD *)((char *)v17 + v18 - 8);
          *(_QWORD *)((char *)v17 + v18 - 8) = 0LL;
          *(_QWORD *)((char *)v17 + v18) = 7LL;
          *(_WORD *)((char *)v17 + v18 - 24) = 0;
          v17 += 4;
        }
        while ( (char *)v17 + v18 - 24 != a2 );
        v14 = a1[1];
      }
      v23 = (__int64)v10;
      if ( a2 != v14 )
      {
        v19 = v12 + 56;
        v20 = &a2[-v11] - v10;
        do
        {
          *(v19 - 1) = 0LL;
          *v19 = 0LL;
          *(_OWORD *)(v19 - 3) = *(_OWORD *)((char *)v19 + v20 - 56);
          *(_OWORD *)(v19 - 1) = *(_OWORD *)((char *)v19 + v20 - 40);
          *(_QWORD *)((char *)v19 + v20 - 40) = 0LL;
          *(_QWORD *)((char *)v19 + v20 - 32) = 7LL;
          *(_WORD *)((char *)v19 + v20 - 56) = 0;
          v19 += 4;
        }
        while ( (char *)v19 + v20 - 56 != v14 );
      }
    }
  }
  catch ( ... )
  {
    std::vector<std::wstring>::_Destroy(v13, v23, v25);
    std::_Deallocate<16,0>(v22, 32 * v6);
    throw;
  }
  std::vector<std::wstring>::_Change_array(a1, v10, v24, v6);
  return (unsigned __int64)&(*a1)[v11];
}
