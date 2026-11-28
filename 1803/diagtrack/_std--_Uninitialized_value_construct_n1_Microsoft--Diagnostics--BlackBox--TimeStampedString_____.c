/*
 * XREFs of _std::_Uninitialized_value_construct_n1_Microsoft::Diagnostics::BlackBox::TimeStampedString_____ptr64_unsigned___int64_std::allocator_Microsoft::Diagnostics::BlackBox::TimeStampedString____::_1_::catch$6 @ 0x18002ADF0
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUploadWorkDefinition@Diagnostics@Microsoft@@0AEAV?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@0@@Z @ 0x180070528 (--$_Destroy_range@V-$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUU.c)
 */

void __fastcall __noreturn std::_Uninitialized_value_construct_n1_Microsoft::Diagnostics::BlackBox::TimeStampedString_____ptr64_unsigned___int64_std::allocator_Microsoft::Diagnostics::BlackBox::TimeStampedString____::_1_::catch_6(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UploadWorkDefinition>>(
    *(_QWORD *)(a2 + 80),
    *(_QWORD *)(a2 + 64));
  throw;
}
