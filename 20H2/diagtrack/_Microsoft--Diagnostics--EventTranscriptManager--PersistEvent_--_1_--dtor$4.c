/*
 * XREFs of _Microsoft::Diagnostics::EventTranscriptManager::PersistEvent_::_1_::dtor$4 @ 0x1802C98F1
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::EventTranscriptManager::PersistEvent_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 120) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 120) &= ~2u;
    std::wstring::_Tidy_deallocate((char **)(a2 + 240));
  }
}
