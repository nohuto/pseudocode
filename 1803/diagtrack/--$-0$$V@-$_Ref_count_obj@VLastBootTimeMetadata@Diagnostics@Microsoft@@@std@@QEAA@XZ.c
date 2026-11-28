/*
 * XREFs of ??$?0$$V@?$_Ref_count_obj@VLastBootTimeMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800D6744
 * Callers:
 *     ?Create@Metadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@PEBG@Z @ 0x1800D72FC (-Create@Metadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@.c)
 * Callees:
 *     ?Update@LastBootTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800D80D0 (-Update@LastBootTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::LastBootTimeMetadata>::_Ref_count_obj<Microsoft::Diagnostics::LastBootTimeMetadata>(
        __int64 a1)
{
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj<Microsoft::Diagnostics::IsEscalationInProgressMetadata>::`vftable';
  *(_BYTE *)(a1 + 28) = 0;
  *(_QWORD *)(a1 + 16) = &Microsoft::Diagnostics::LastBootTimeMetadata::`vftable';
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 24) = 17;
  Microsoft::Diagnostics::LastBootTimeMetadata::Update((Microsoft::Diagnostics::LastBootTimeMetadata *)(a1 + 16));
  return a1;
}
