/*
 * XREFs of _std::vector_std::shared_ptr_Microsoft::Diagnostics::ITriggerDef_const___std::allocator_std::shared_ptr_Microsoft::Diagnostics::ITriggerDef_const______::_Emplace_reallocate_std::shared_ptr_Microsoft::Diagnostics::ITriggerDef_const___&___ptr64__::_1_::catch$34 @ 0x180107EC9
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXPEAV?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@2@0@Z @ 0x18006E718 (-_Destroy@-$vector@V-$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V-$allocator@V.c)
 */

void __fastcall __noreturn std::vector_std::shared_ptr_Microsoft::Diagnostics::ITriggerDef_const___std::allocator_std::shared_ptr_Microsoft::Diagnostics::ITriggerDef_const______::_Emplace_reallocate_std::shared_ptr_Microsoft::Diagnostics::ITriggerDef_const_______ptr64__::_1_::catch_34(
        __int64 a1,
        __int64 a2)
{
  std::vector<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata>>::_Destroy(
    a1,
    *(_QWORD *)(a2 + 96),
    *(_QWORD *)(a2 + 104));
  std::_Deallocate<16,0>(*(void **)(a2 + 32), (const struct std::nothrow_t *)(16LL * *(_QWORD *)(a2 + 120)));
  throw;
}
