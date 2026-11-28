/*
 * XREFs of SHELL32_660 @ 0x1800CCE10
 * Callers:
 *     sub_18003165C @ 0x18003165C (sub_18003165C.c)
 *     sub_180033660 @ 0x180033660 (sub_180033660.c)
 *     SHGetImageList @ 0x180035CA0 (SHGetImageList.c)
 *     sub_1800368A8 @ 0x1800368A8 (sub_1800368A8.c)
 *     Shell_GetImageLists @ 0x1800C21B0 (Shell_GetImageLists.c)
 *     sub_180253F50 @ 0x180253F50 (sub_180253F50.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHELL32_660(int a1)
{
  return sub_1800CD1AC(a1 != 0);
}
