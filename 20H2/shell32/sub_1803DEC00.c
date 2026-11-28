/*
 * XREFs of sub_1803DEC00 @ 0x1803DEC00
 * Callers:
 *     sub_1801358E0 @ 0x1801358E0 (sub_1801358E0.c)
 *     sub_1801358F0 @ 0x1801358F0 (sub_1801358F0.c)
 *     sub_180135900 @ 0x180135900 (sub_180135900.c)
 *     sub_180135910 @ 0x180135910 (sub_180135910.c)
 *     sub_180135920 @ 0x180135920 (sub_180135920.c)
 *     sub_180135930 @ 0x180135930 (sub_180135930.c)
 *     sub_180135940 @ 0x180135940 (sub_180135940.c)
 *     sub_180135950 @ 0x180135950 (sub_180135950.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1803DEC00(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Internal.Storage.ObservableItemCollection", 0x31u, a2);
}
