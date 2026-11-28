/*
 * XREFs of _lambda_162ae588ba3ae78205413b706879796d_::operator() @ 0x1800E37E8
 * Callers:
 *     ?ReceiveSetting@ScenarioManager@Diagnostics@Microsoft@@UEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K00_N0@Z @ 0x1800E9D90 (-ReceiveSetting@ScenarioManager@Diagnostics@Microsoft@@UEAA_NAEBV-$basic_string@GU-$char_traits@.c)
 * Callees:
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     ??$_Try_emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800E0170 (--$_Try_emplace@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@$$_ea_1800E0170.c)
 *     ??$emplace@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@$$QEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@1@@Z @ 0x1800E06D0 (--$emplace@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@-$vector@U-$pair@_KUTriggerS.c)
 */

_QWORD *__fastcall lambda_162ae588ba3ae78205413b706879796d_::operator()(__int64 a1)
{
  _QWORD *v2; // rcx
  int v3; // eax
  __int64 v4; // rcx
  __int64 *v5; // rcx
  __int64 *v6; // rsi
  _QWORD *v7; // rax
  __int64 v8; // rbx
  __int64 v9; // r8
  __int128 v11; // [rsp+20h] [rbp-50h] BYREF
  __int128 v12; // [rsp+30h] [rbp-40h]
  __int64 v13; // [rsp+40h] [rbp-30h] BYREF
  __int128 v14; // [rsp+48h] [rbp-28h]
  __int128 v15; // [rsp+58h] [rbp-18h]
  _QWORD *v16; // [rsp+80h] [rbp+10h] BYREF

  v2 = *(_QWORD **)a1;
  if ( v2[3] >= 8uLL )
    v2 = (_QWORD *)*v2;
  v3 = _o__wcsicmp(v2, L"P-WDATP");
  v4 = *(_QWORD *)(a1 + 8);
  if ( v3 )
    v5 = (__int64 *)(v4 + 600);
  else
    v5 = (__int64 *)(v4 + 632);
  std::map<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>>::_Try_emplace<std::wstring const &,>(
    v5,
    (__int64)&v11,
    *(_QWORD **)(a1 + 16));
  v6 = (__int64 *)(v11 + 64);
  v7 = *(_QWORD **)(v11 + 64);
  v8 = **(_QWORD **)(a1 + 24);
  while ( v7 != *(_QWORD **)(v11 + 72) && *v7 != v8 )
    v7 += 5;
  if ( v7 == *(_QWORD **)(v11 + 72) )
  {
    memset_0(&v11, 0, 0x20uLL);
    DWORD2(v11) = 0;
    *(_QWORD *)&v12 = 0LL;
    WORD4(v12) = 0;
    v9 = v6[1];
    *(double *)&v11 = DOUBLE_N1_0;
    BYTE12(v11) = 0;
    v13 = v8;
    v15 = v12;
    v14 = v11;
    std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::emplace<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>(
      v6,
      &v16,
      v9,
      (__int64)&v13);
    v7 = v16;
  }
  return v7 + 1;
}
