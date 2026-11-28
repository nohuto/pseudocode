/*
 * XREFs of _std::_Uninitialized_copy_al_unchecked_std::shared_ptr_Microsoft::Diagnostics::HttpConnection______ptr64_std::shared_ptr_Microsoft::Diagnostics::HttpConnection______ptr64_std::allocator_std::shared_ptr_Microsoft::Diagnostics::HttpConnection______::_1_::catch$3 @ 0x1800CB1B8
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@0@0AEAV?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x1800AACA4 (--$_Destroy_range@V-$allocator@V-$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@s.c)
 */

void __fastcall __noreturn std::_Uninitialized_copy_al_unchecked_std::shared_ptr_Microsoft::Diagnostics::HttpConnection______ptr64_std::shared_ptr_Microsoft::Diagnostics::HttpConnection______ptr64_std::allocator_std::shared_ptr_Microsoft::Diagnostics::HttpConnection______::_1_::catch_3(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo const>>>(
    *(_QWORD *)(a2 + 88),
    *(_QWORD *)(a2 + 80));
  throw;
}
