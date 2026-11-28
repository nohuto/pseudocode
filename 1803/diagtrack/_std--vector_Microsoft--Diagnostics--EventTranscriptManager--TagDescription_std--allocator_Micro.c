/*
 * XREFs of _std::vector_Microsoft::Diagnostics::EventTranscriptManager::TagDescription_std::allocator_Microsoft::Diagnostics::EventTranscriptManager::TagDescription___::emplace_back_Microsoft::Diagnostics::EventTranscriptManager::TagDescription__::_1_::catch$146 @ 0x1801A9F1D
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::EventTranscriptManager::TagDescription_std::allocator_Microsoft::Diagnostics::EventTranscriptManager::TagDescription___::emplace_back_Microsoft::Diagnostics::EventTranscriptManager::TagDescription__::_1_::catch_146(
        __int64 a1,
        unsigned __int64 *a2)
{
  unsigned __int64 v3; // rax
  __int64 v4; // rbx
  char *v5; // rdi

  v3 = a2[16];
  v4 = 9 * v3;
  v5 = (char *)a2[17];
  std::wstring::_Tidy_deallocate((__int64)&v5[72 * v3 + 40]);
  std::wstring::_Tidy_deallocate((__int64)&v5[8 * v4 + 8]);
  std::_Deallocate(v5, a2[14], 0x48uLL);
  throw;
}
