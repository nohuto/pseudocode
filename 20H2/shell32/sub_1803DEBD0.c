/*
 * XREFs of sub_1803DEBD0 @ 0x1803DEBD0
 * Callers:
 *     sub_180135870 @ 0x180135870 (sub_180135870.c)
 *     sub_180135880 @ 0x180135880 (sub_180135880.c)
 *     sub_180135890 @ 0x180135890 (sub_180135890.c)
 *     sub_1801358A0 @ 0x1801358A0 (sub_1801358A0.c)
 *     sub_1801358B0 @ 0x1801358B0 (sub_1801358B0.c)
 *     sub_1801358C0 @ 0x1801358C0 (sub_1801358C0.c)
 *     sub_1801358D0 @ 0x1801358D0 (sub_1801358D0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1803DEBD0(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Internal.Storage.ObservableItem", 0x27u, a2);
}
