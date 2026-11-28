/*
 * XREFs of _std::vector_tagDIAGNOSTIC_COLLECTION_STATE_std::allocator_tagDIAGNOSTIC_COLLECTION_STATE___::_Emplace_reallocate_tagDIAGNOSTIC_COLLECTION_STATE__::_1_::catch$33 @ 0x1800DB003
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_tagDIAGNOSTIC_COLLECTION_STATE_std::allocator_tagDIAGNOSTIC_COLLECTION_STATE___::_Emplace_reallocate_tagDIAGNOSTIC_COLLECTION_STATE__::_1_::catch_33(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(void **)(a2 + 104), (const struct std::nothrow_t *)(16LL * *(_QWORD *)(a2 + 96)));
  throw;
}
