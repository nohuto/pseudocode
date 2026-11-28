/*
 * XREFs of _std::vector_Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord_std::allocator_Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord___::emplace_back_Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord__::_1_::catch$146 @ 0x1801AA160
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord_std::allocator_Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord___::emplace_back_Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord__::_1_::catch_146(
        __int64 a1,
        unsigned __int64 *a2)
{
  __int64 v3; // rbx
  char *v4; // rdi

  v3 = 88 * a2[16];
  v4 = (char *)a2[17];
  std::wstring::_Tidy_deallocate((__int64)&v4[v3 + 56]);
  std::wstring::_Tidy_deallocate((__int64)&v4[v3 + 24]);
  std::_Deallocate(v4, a2[14], 0x58uLL);
  throw;
}
