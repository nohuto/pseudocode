/*
 * XREFs of _Microsoft::Diagnostics::LastSuccessfulRefreshTimeMetadata::Update_::_1_::dtor$2 @ 0x1801014E9
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::LastSuccessfulRefreshTimeMetadata::Update_::_1_::dtor_2(
        __int64 a1,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&a2[5], a2, a3);
}
