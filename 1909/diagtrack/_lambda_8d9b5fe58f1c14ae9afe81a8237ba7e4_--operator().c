/*
 * XREFs of _lambda_8d9b5fe58f1c14ae9afe81a8237ba7e4_::operator() @ 0x1801BE960
 * Callers:
 *     ?LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x1801BFFDC (-LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 * Callees:
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 *     ??$emplace@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@$$QEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@1@@Z @ 0x18010922C (--$emplace@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@-$vector@U-$pair@_KUTriggerS.c)
 *     ??$_Try_emplace@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1801BDC4C (--$_Try_emplace@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@_ea_1801BDC4C.c)
 */

_QWORD *__fastcall lambda_8d9b5fe58f1c14ae9afe81a8237ba7e4_::operator()(__int64 **a1)
{
  __int64 v2; // rsi
  __int64 v3; // rbx
  _QWORD *i; // rax
  __int64 v5; // r8
  __int128 v7; // [rsp+20h] [rbp-50h] BYREF
  __int128 v8; // [rsp+30h] [rbp-40h]
  __int64 v9; // [rsp+40h] [rbp-30h] BYREF
  __int128 v10; // [rsp+48h] [rbp-28h]
  __int128 v11; // [rsp+58h] [rbp-18h]
  _QWORD *v12; // [rsp+80h] [rbp+10h] BYREF

  std::map<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>>::_Try_emplace<std::wstring const &,>(
    *a1,
    (__int64)&v7,
    a1[1]);
  v2 = v7;
  v3 = *a1[2];
  for ( i = *(_QWORD **)(v7 + 64); i != *(_QWORD **)(v7 + 72) && *i != v3; i += 5 )
    ;
  if ( i == *(_QWORD **)(v7 + 72) )
  {
    memset_0(&v7, 0, 0x20uLL);
    v5 = *(_QWORD *)(v2 + 72);
    *(double *)&v7 = DOUBLE_N1_0;
    DWORD2(v7) = 0;
    BYTE12(v7) = 0;
    *(_QWORD *)&v8 = 0LL;
    BYTE8(v8) = 0;
    v9 = v3;
    v10 = v7;
    v11 = v8;
    std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::emplace<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>(
      (__int64 *)(v2 + 64),
      (__int64 *)&v12,
      v5,
      (__int64)&v9);
    i = v12;
  }
  return i + 1;
}
