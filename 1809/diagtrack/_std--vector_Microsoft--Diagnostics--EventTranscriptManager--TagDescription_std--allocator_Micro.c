/*
 * XREFs of _std::vector_Microsoft::Diagnostics::EventTranscriptManager::TagDescription_std::allocator_Microsoft::Diagnostics::EventTranscriptManager::TagDescription___::_Emplace_reallocate_Microsoft::Diagnostics::EventTranscriptManager::TagDescription__::_1_::catch$139 @ 0x1802045B2
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@2@@std@@AEAAXPEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@2@0@Z @ 0x180045234 (-_Destroy@-$vector@V-$tuple@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V12.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::EventTranscriptManager::TagDescription_std::allocator_Microsoft::Diagnostics::EventTranscriptManager::TagDescription___::_Emplace_reallocate_Microsoft::Diagnostics::EventTranscriptManager::TagDescription__::_1_::catch_139(
        __int64 a1,
        __int64 a2)
{
  std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::_Destroy(
    a1,
    *(_QWORD *)(a2 + 112),
    *(_QWORD *)(a2 + 136));
  std::_Deallocate<16,0>(*(void **)(a2 + 32), (const struct std::nothrow_t *)(72LL * *(_QWORD *)(a2 + 120)));
  throw;
}
