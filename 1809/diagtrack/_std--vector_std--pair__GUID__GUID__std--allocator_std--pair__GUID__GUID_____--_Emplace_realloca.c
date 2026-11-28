/*
 * XREFs of _std::vector_std::pair__GUID__GUID__std::allocator_std::pair__GUID__GUID_____::_Emplace_reallocate_std::pair__GUID__GUID____::_1_::catch$36 @ 0x180157C27
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_std::pair__GUID__GUID__std::allocator_std::pair__GUID__GUID_____::_Emplace_reallocate_std::pair__GUID__GUID____::_1_::catch_36(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(void **)(a2 + 104), (const struct std::nothrow_t *)(32LL * *(_QWORD *)(a2 + 96)));
  throw;
}
