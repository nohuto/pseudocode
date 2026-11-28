/*
 * XREFs of _Microsoft::Diagnostics::SqliteEventStore::AddData_::_1_::dtor$8 @ 0x18004D26F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::SqliteEventStore::AddData_::_1_::dtor_8(
        __int64 a1,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&a2[5], a2, a3);
}
