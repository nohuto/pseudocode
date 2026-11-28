/*
 * XREFs of _lambda_99dcf85335b71e25cdf0c87a2d267fd7_::operator() @ 0x1801508E0
 * Callers:
 *     ?ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@VActionExecutionType@23@@Z @ 0x18015251C (-ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@X@2@H@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180094290 (--$find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@U-$less@X@2@H@-$_Tree@V_ea_180094290.c)
 *     ??$_Try_emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@EU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@E@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@E@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18014FF28 (--$_Try_emplace@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$_ea_18014FF28.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_99dcf85335b71e25cdf0c87a2d267fd7_::operator()(__int64 ***a1, __int64 *a2)
{
  __int64 v3; // rdi
  __int64 v4; // rsi
  __int64 **v5; // r14
  _QWORD *v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rax
  _QWORD *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // r8
  __m128i v13; // [rsp+28h] [rbp-39h] BYREF
  __m128i v14; // [rsp+38h] [rbp-29h]
  __m128i v15; // [rsp+48h] [rbp-19h]
  __int64 v16; // [rsp+58h] [rbp-9h]
  __int64 v17; // [rsp+60h] [rbp-1h] BYREF
  __int64 v18; // [rsp+68h] [rbp+7h] BYREF
  _BYTE v19[32]; // [rsp+78h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v16 = -2LL;
  v3 = *a2;
  v4 = a2[1];
  while ( 1 )
  {
    if ( v3 == v4 )
      return 0LL;
    v5 = *a1;
    v6 = *(_QWORD **)v3;
    v7 = *(_QWORD *)v3 + 64LL;
    if ( *(_QWORD *)(*(_QWORD *)v3 + 88LL) >= 8uLL )
      v7 = v6[8];
    v8 = v6[10];
    v14.m128i_i64[0] = v7;
    v14.m128i_i64[1] = v8;
    v13 = v14;
    if ( (__int64 *)*std::_Tree<std::_Tmap_traits<std::wstring,unsigned __int64,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::find<std::wstring_view,std::less<void>,int>(
                       (__int64)v5,
                       &v17,
                       &v13) != *v5 )
      break;
    v9 = v6 + 8;
    if ( v6[11] >= 8uLL )
      v9 = (_QWORD *)v6[8];
    v10 = v6[10];
    v15.m128i_i64[0] = (__int64)v9;
    v15.m128i_i64[1] = v10;
    v13 = v15;
    v11 = std::wstring::wstring((__int64)v19, (const void **)&v13);
    std::map<std::wstring,unsigned char>::_Try_emplace<std::wstring,>(v5, (__int64)&v18, v11);
    *(_BYTE *)(v18 + 64) = 1;
    std::wstring::_Tidy_deallocate((__int64)v19);
    v3 += 16LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x47B,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
    (const char *)0x87C5240ELL);
  return 2277843982LL;
}
