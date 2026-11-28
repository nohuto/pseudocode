/*
 * XREFs of _lambda_4cff770f90516877fe8fb53a0ff955b4_::operator() @ 0x18014E908
 * Callers:
 *     ?ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@VActionExecutionType@23@@Z @ 0x1801504C0 (-ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@X@2@H@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800A7628 (--$find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@U-$less@X@2@H@-$_Tree@V_ea_1800A7628.c)
 *     ??$_Try_emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@EU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@E@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@E@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18014E098 (--$_Try_emplace@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$_ea_18014E098.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_4cff770f90516877fe8fb53a0ff955b4_::operator()(__int64 **a1, __int64 *a2)
{
  __int64 v3; // rdi
  __int64 v4; // rsi
  __int64 *v5; // rcx
  __int64 v6; // r15
  _QWORD *v7; // rbx
  __int64 v8; // rdx
  const void *v9; // rdx
  unsigned __int64 v10; // r8
  __int128 v12; // [rsp+20h] [rbp-60h]
  __int64 v13; // [rsp+38h] [rbp-48h] BYREF
  __int64 v14; // [rsp+40h] [rbp-40h] BYREF
  __int128 v15; // [rsp+50h] [rbp-30h] BYREF
  __int64 v16; // [rsp+60h] [rbp-20h]
  __int64 v17; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v3 = *a2;
  v4 = a2[1];
  if ( *a2 == v4 )
    return 0LL;
  while ( 1 )
  {
    v5 = *a1;
    v6 = **a1;
    v7 = *(_QWORD **)v3;
    v8 = *(_QWORD *)v3 + 64LL;
    if ( *(_QWORD *)(*(_QWORD *)v3 + 88LL) >= 8uLL )
      v8 = v7[8];
    *(_QWORD *)&v12 = v8;
    *((_QWORD *)&v12 + 1) = v7[10];
    v15 = v12;
    if ( *std::_Tree<std::_Tmap_traits<std::wstring,unsigned __int64,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::find<std::wstring_view,std::less<void>,int>(
            (__int64)v5,
            &v13,
            (unsigned __int16 **)&v15) != v6 )
      break;
    v9 = v7 + 8;
    if ( v7[11] >= 8uLL )
      v9 = (const void *)v7[8];
    v10 = v7[10];
    v16 = 0LL;
    v17 = 7LL;
    LOWORD(v15) = 0;
    std::wstring::assign((char *)&v15, v9, v10);
    std::map<std::wstring,unsigned char>::_Try_emplace<std::wstring,>(*a1, (__int64)&v14, (__int64 *)&v15);
    *(_BYTE *)(v14 + 64) = 1;
    std::wstring::_Tidy_deallocate((__int64)&v15);
    v3 += 16LL;
    if ( v3 == v4 )
      return 0LL;
  }
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           1125LL,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
           (const char *)0x64A);
}
