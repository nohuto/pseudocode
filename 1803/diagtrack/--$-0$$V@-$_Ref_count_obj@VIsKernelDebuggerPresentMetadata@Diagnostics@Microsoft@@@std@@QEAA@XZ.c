/*
 * XREFs of ??$?0$$V@?$_Ref_count_obj@VIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800D66B0
 * Callers:
 *     ?Create@Metadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@PEBG@Z @ 0x1800D72FC (-Create@Metadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@.c)
 * Callees:
 *     ?Update@IsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800D85E0 (-Update@IsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::IsKernelDebuggerPresentMetadata>::_Ref_count_obj<Microsoft::Diagnostics::IsKernelDebuggerPresentMetadata>(
        __int64 a1)
{
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj<Microsoft::Diagnostics::IsEscalationInProgressMetadata>::`vftable';
  *(_BYTE *)(a1 + 28) = 0;
  *(_QWORD *)(a1 + 16) = &Microsoft::Diagnostics::IsKernelDebuggerPresentMetadata::`vftable';
  *(_BYTE *)(a1 + 32) = 0;
  *(_DWORD *)(a1 + 24) = 13;
  Microsoft::Diagnostics::IsKernelDebuggerPresentMetadata::Update((Microsoft::Diagnostics::IsKernelDebuggerPresentMetadata *)(a1 + 16));
  return a1;
}
