/*
 * XREFs of _Microsoft::Diagnostics::FilterFunction::CallServiceFunctionHelper_::_1_::dtor$9 @ 0x180179687
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::FilterFunction::CallServiceFunctionHelper_::_1_::dtor_9(
        __int64 a1,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&a2[4], a2, a3);
}
