/*
 * XREFs of _std::_Uninitialized_copy_al_unchecked_NetSetup2::Property_____ptr64_NetSetup2::Property_____ptr64_std::allocator_NetSetup2::Property____::_1_::catch$3 @ 0x1801C20D8
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@VProperty@NetSetup2@@@std@@@std@@YAXPEAVProperty@NetSetup2@@0AEAV?$allocator@VProperty@NetSetup2@@@0@@Z @ 0x18014494C (--$_Destroy_range@V-$allocator@VProperty@NetSetup2@@@std@@@std@@YAXPEAVProperty@NetSetup2@@0AEAV.c)
 */

void __fastcall __noreturn std::_Uninitialized_copy_al_unchecked_NetSetup2::Property_____ptr64_NetSetup2::Property_____ptr64_std::allocator_NetSetup2::Property____::_1_::catch_3(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<NetSetup2::Property>>(*(_QWORD *)(a2 + 104), *(_QWORD *)(a2 + 96));
  throw;
}
