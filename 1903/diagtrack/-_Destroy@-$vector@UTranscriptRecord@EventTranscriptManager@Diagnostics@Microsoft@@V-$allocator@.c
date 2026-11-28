/*
 * XREFs of ?_Destroy@?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@0@Z @ 0x1800DD2B4
 * Callers:
 *     _std::vector_Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord_std::allocator_Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord___::_Emplace_reallocate_Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord__::_1_::catch$139 @ 0x18020EE8F (_std--vector_Microsoft--Diagnostics--EventTranscriptManager--TranscriptRecord_std--allocator_Mic.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>::_Destroy(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rbx
  __int64 result; // rax

  if ( a2 != a3 )
  {
    v4 = a2 + 24;
    do
    {
      std::wstring::_Tidy_deallocate(v4 + 32);
      std::wstring::_Tidy_deallocate(v4);
      v4 += 88LL;
      result = v4 - 24;
    }
    while ( v4 - 24 != a3 );
  }
  return result;
}
