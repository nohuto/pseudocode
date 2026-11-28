/*
 * XREFs of _std::vector_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::ITriggerInst____std::allocator_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::ITriggerInst_______::_Emplace_reallocate_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::ITriggerInst______::_1_::catch$47 @ 0x180159544
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXPEAU?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@0@Z @ 0x180120298 (-_Destroy@-$vector@U-$pair@_NV-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V-$a.c)
 */

void __fastcall __noreturn std::vector_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::ITriggerInst____std::allocator_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::ITriggerInst_______::_Emplace_reallocate_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::ITriggerInst______::_1_::catch_47(
        __int64 a1,
        __int64 a2)
{
  std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>::_Destroy(
    a1,
    *(_QWORD *)(a2 + 96),
    *(_QWORD *)(a2 + 120));
  std::_Deallocate<16,0>(*(void **)(a2 + 32), (const struct std::nothrow_t *)(24LL * *(_QWORD *)(a2 + 104)));
  throw;
}
