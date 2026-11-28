/*
 * XREFs of _std::_Ref_count_obj_Microsoft::Diagnostics::IsKernelDebuggerPresentMetadata_::_Ref_count_obj_Microsoft::Diagnostics::IsKernelDebuggerPresentMetadata____::_1_::dtor$0 @ 0x1800FFBB4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall std::_Ref_count_obj_Microsoft::Diagnostics::IsKernelDebuggerPresentMetadata_::_Ref_count_obj_Microsoft::Diagnostics::IsKernelDebuggerPresentMetadata____::_1_::dtor_0(
        __int64 a1,
        __int64 a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    *(Microsoft::Diagnostics::MiniSlot **)(a2 + 64),
    (const struct _GUID *)a2,
    a3);
}
