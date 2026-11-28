/*
 * XREFs of _std::vector_Microsoft::Diagnostics::UploadEndpointDef_std::allocator_Microsoft::Diagnostics::UploadEndpointDef___::emplace_back_Microsoft::Diagnostics::UploadEndpointDef__::_1_::catch$168 @ 0x18008D7CE
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ??$destroy@UUploadEndpointDef@Diagnostics@Microsoft@@@?$_Default_allocator_traits@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@1@QEAUUploadEndpointDef@Diagnostics@Microsoft@@@Z @ 0x18008CF48 (--$destroy@UUploadEndpointDef@Diagnostics@Microsoft@@@-$_Default_allocator_traits@V-$allocator@U.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::UploadEndpointDef_std::allocator_Microsoft::Diagnostics::UploadEndpointDef___::emplace_back_Microsoft::Diagnostics::UploadEndpointDef__::_1_::catch_168(
        __int64 a1,
        __int64 a2)
{
  std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::UploadEndpointDef>>::destroy<Microsoft::Diagnostics::UploadEndpointDef>(
    a1,
    *(_QWORD *)(a2 + 136) + 112LL * *(_QWORD *)(a2 + 128));
  std::_Deallocate(*(char **)(a2 + 136), *(_QWORD *)(a2 + 112), 0x70uLL);
  throw;
}
