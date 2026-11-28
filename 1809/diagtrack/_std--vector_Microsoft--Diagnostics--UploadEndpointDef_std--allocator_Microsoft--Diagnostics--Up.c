/*
 * XREFs of _std::vector_Microsoft::Diagnostics::UploadEndpointDef_std::allocator_Microsoft::Diagnostics::UploadEndpointDef___::_Emplace_reallocate_Microsoft::Diagnostics::UploadEndpointDef__::_1_::catch$66 @ 0x1800A3C6E
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@UUploadEndpointDef@Diagnostics@Microsoft@@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUUploadEndpointDef@Diagnostics@Microsoft@@0@Z @ 0x1800BAF20 (-_Destroy@-$vector@UUploadEndpointDef@Diagnostics@Microsoft@@V-$allocator@UUploadEndpointDef@Dia.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::UploadEndpointDef_std::allocator_Microsoft::Diagnostics::UploadEndpointDef___::_Emplace_reallocate_Microsoft::Diagnostics::UploadEndpointDef__::_1_::catch_66(
        __int64 a1,
        __int64 a2)
{
  std::vector<Microsoft::Diagnostics::UploadEndpointDef>::_Destroy(a1, *(_QWORD *)(a2 + 136), *(_QWORD *)(a2 + 128));
  std::_Deallocate<16,0>(*(void **)(a2 + 48), (const struct std::nothrow_t *)(112LL * *(_QWORD *)(a2 + 152)));
  throw;
}
