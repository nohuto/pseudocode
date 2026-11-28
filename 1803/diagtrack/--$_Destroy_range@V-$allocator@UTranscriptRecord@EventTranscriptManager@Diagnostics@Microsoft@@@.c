/*
 * XREFs of ??$_Destroy_range@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@0AEAV?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x1800B6798
 * Callers:
 *     _std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord_____ptr64_Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord_____ptr64_std::allocator_Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord____::_1_::catch$35 @ 0x1801A9ADC (_std--_Uninitialized_move_al_unchecked_Microsoft--Diagnostics--EventTranscriptManager--Transcrip.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1 + 24;
    do
    {
      std::wstring::_Tidy_deallocate(v3 + 32);
      std::wstring::_Tidy_deallocate(v3);
      v3 += 88LL;
      result = v3 - 24;
    }
    while ( v3 - 24 != a2 );
  }
  return result;
}
