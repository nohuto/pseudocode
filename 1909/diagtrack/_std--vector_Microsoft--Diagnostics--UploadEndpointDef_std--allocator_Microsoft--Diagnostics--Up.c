/*
 * XREFs of _std::vector_Microsoft::Diagnostics::UploadEndpointDef_std::allocator_Microsoft::Diagnostics::UploadEndpointDef___::_Emplace_reallocate_Microsoft::Diagnostics::UploadEndpointDef__::_1_::catch$66 @ 0x18009B6CA
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000CA70 (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@UUploadEndpointDef@Diagnostics@Microsoft@@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUUploadEndpointDef@Diagnostics@Microsoft@@0@Z @ 0x1800B0810 (-_Destroy@-$vector@UUploadEndpointDef@Diagnostics@Microsoft@@V-$allocator@UUploadEndpointDef@Dia.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::UploadEndpointDef_std::allocator_Microsoft::Diagnostics::UploadEndpointDef___::_Emplace_reallocate_Microsoft::Diagnostics::UploadEndpointDef__::_1_::catch_66(
        __int64 a1,
        __int64 a2)
{
  std::vector<Microsoft::Diagnostics::UploadEndpointDef>::_Destroy(a1, *(_QWORD *)(a2 + 136), *(_QWORD *)(a2 + 128));
  std::_Deallocate<16,0>(*(void **)(a2 + 48), 112LL * *(_QWORD *)(a2 + 152));
  throw;
}
