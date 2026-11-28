/*
 * XREFs of _Microsoft::Diagnostics::AgentManager::GetAllConnectedAgentIds_::_1_::dtor$1 @ 0x1800C4EB8
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA@XZ @ 0x180004BC8 (--1-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-$bas.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentManager::GetAllConnectedAgentIds_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 64) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 64) &= ~1u;
    return std::vector<std::wstring>::~vector<std::wstring>();
  }
  return result;
}
