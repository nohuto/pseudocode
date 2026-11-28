/*
 * XREFs of _std::vector_std::shared_ptr_Microsoft::Diagnostics::ITriggerDef__std::allocator_std::shared_ptr_Microsoft::Diagnostics::ITriggerDef_____::_Emplace_reallocate_std::unique_ptr_Microsoft::Diagnostics::ETWTriggerDef_std::default_delete_Microsoft::Diagnostics::ETWTriggerDef______::_1_::catch$44 @ 0x1801B4F55
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXPEAV?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@2@0@Z @ 0x18006E718 (-_Destroy@-$vector@V-$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V-$allocator@V.c)
 */

void __fastcall __noreturn std::vector_std::shared_ptr_Microsoft::Diagnostics::ITriggerDef__std::allocator_std::shared_ptr_Microsoft::Diagnostics::ITriggerDef_____::_Emplace_reallocate_std::unique_ptr_Microsoft::Diagnostics::ETWTriggerDef_std::default_delete_Microsoft::Diagnostics::ETWTriggerDef______::_1_::catch_44(
        __int64 a1,
        __int64 a2)
{
  std::vector<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata>>::_Destroy(
    a1,
    *(_QWORD *)(a2 + 128),
    *(_QWORD *)(a2 + 32));
  std::_Deallocate<16,0>(*(void **)(a2 + 40), (const struct std::nothrow_t *)(16LL * *(_QWORD *)(a2 + 136)));
  throw;
}
