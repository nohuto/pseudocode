/*
 * XREFs of _Microsoft::Diagnostics::AppIdMetadata::GetModernAppExpId_::_1_::dtor$12 @ 0x1800FADBF
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::AppIdMetadata::GetModernAppExpId_::_1_::dtor_12(
        __int64 a1,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&a2[5], a2, a3);
}
