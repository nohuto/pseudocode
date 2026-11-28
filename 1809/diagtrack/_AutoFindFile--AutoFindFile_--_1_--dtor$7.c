/*
 * XREFs of _AutoFindFile::AutoFindFile_::_1_::dtor$7 @ 0x180040A21
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall AutoFindFile::AutoFindFile_::_1_::dtor_7(__int64 a1, __int64 a2, const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    *(Microsoft::Diagnostics::MiniSlot **)(a2 + 72),
    (const struct _GUID *)a2,
    a3);
}
