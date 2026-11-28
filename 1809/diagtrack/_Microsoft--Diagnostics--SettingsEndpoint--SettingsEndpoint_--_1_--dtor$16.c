/*
 * XREFs of _Microsoft::Diagnostics::SettingsEndpoint::SettingsEndpoint_::_1_::dtor$16 @ 0x1800A83FD
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::SettingsEndpoint::SettingsEndpoint_::_1_::dtor_16(
        __int64 a1,
        __int64 a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    *(Microsoft::Diagnostics::MiniSlot **)(a2 + 32),
    (const struct _GUID *)a2,
    a3);
}
