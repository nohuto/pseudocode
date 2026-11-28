/*
 * XREFs of _std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::SignatureRequest_____ptr64_Microsoft::Diagnostics::SignatureRequest_____ptr64_std::allocator_Microsoft::Diagnostics::SignatureRequest____::_1_::catch$19 @ 0x18006D122
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUSignatureRequest@Diagnostics@Microsoft@@0AEAV?$allocator@USignatureRequest@Diagnostics@Microsoft@@@0@@Z @ 0x18006C810 (--$_Destroy_range@V-$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUSigna.c)
 */

void __fastcall __noreturn std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::SignatureRequest_____ptr64_Microsoft::Diagnostics::SignatureRequest_____ptr64_std::allocator_Microsoft::Diagnostics::SignatureRequest____::_1_::catch_19(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::SignatureRequest>>(
    *(_QWORD *)(a2 + 88),
    *(_QWORD *)(a2 + 80));
  throw;
}
