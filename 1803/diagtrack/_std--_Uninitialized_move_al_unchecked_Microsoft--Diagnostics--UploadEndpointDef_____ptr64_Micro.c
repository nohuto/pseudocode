/*
 * XREFs of _std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::UploadEndpointDef_____ptr64_Microsoft::Diagnostics::UploadEndpointDef_____ptr64_std::allocator_Microsoft::Diagnostics::UploadEndpointDef____::_1_::catch$52 @ 0x18008CCDE
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUploadEndpointDef@Diagnostics@Microsoft@@0AEAV?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@0@@Z @ 0x18008A0A4 (--$_Destroy_range@V-$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUplo.c)
 */

void __fastcall __noreturn std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::UploadEndpointDef_____ptr64_Microsoft::Diagnostics::UploadEndpointDef_____ptr64_std::allocator_Microsoft::Diagnostics::UploadEndpointDef____::_1_::catch_52(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UploadEndpointDef>>(
    *(_QWORD *)(a2 + 88),
    *(_QWORD *)(a2 + 80));
  throw;
}
