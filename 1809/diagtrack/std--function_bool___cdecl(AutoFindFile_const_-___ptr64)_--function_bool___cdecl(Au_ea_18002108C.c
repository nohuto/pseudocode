/*
 * XREFs of std::function_bool___cdecl(AutoFindFile_const_&___ptr64)_::function_bool___cdecl(AutoFindFile_const_&___ptr64)___lambda_6aaa73228e57f784d7ea0a948aeb3c82__void_ @ 0x18002108C
 * Callers:
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x18011336C (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV-$map@V-$basic_string@_WU-$char_t.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::function_bool___cdecl_AutoFindFile_const_____ptr64__::function_bool___cdecl_AutoFindFile_const_____ptr64____lambda_6aaa73228e57f784d7ea0a948aeb3c82__void_(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)a1 = off_180265680;
  result = a1;
  *(_OWORD *)(a1 + 8) = *(_OWORD *)a2;
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 56) = a1;
  return result;
}
