/*
 * XREFs of _Microsoft::Diagnostics::EventTranscriptManager::PersistEvent_::_1_::dtor$4 @ 0x1802C696A
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::PersistEvent_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 120) & 2;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 120) &= ~2u;
    return std::wstring::_Tidy_deallocate(a2 + 240);
  }
  return result;
}
