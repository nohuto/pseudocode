/*
 * XREFs of wil::details::lambda_call__lambda_aadd9b9bf4462c5cfde1a84e8db76658___::_lambda_call__lambda_aadd9b9bf4462c5cfde1a84e8db76658___ @ 0x18027FFDC
 * Callers:
 *     _Microsoft::Diagnostics::GetMemoryInfoActionDef::Execute_::_1_::dtor$0 @ 0x1802CB2ED (_Microsoft--Diagnostics--GetMemoryInfoActionDef--Execute_--_1_--dtor$0.c)
 * Callees:
 *     ??R?$default_delete@V?$unordered_multimap@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@@std@@QEBAXPEAV?$unordered_multimap@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@1@@Z @ 0x180280064 (--R-$default_delete@V-$unordered_multimap@KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator.c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_aadd9b9bf4462c5cfde1a84e8db76658___::_lambda_call__lambda_aadd9b9bf4462c5cfde1a84e8db76658___(
        __int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rdx

  if ( *(_BYTE *)(a1 + 8) )
  {
    result = *(_QWORD *)a1;
    *(_BYTE *)(a1 + 8) = 0;
    v2 = *(_QWORD *)(result + 176);
    *(_QWORD *)(result + 176) = 0LL;
    if ( v2 )
      return std::default_delete<std::unordered_multimap<unsigned long,std::wstring>>::operator()();
  }
  return result;
}
