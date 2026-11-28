/*
 * XREFs of sub_1803302B0 @ 0x1803302B0
 * Callers:
 *     sub_180132EF0 @ 0x180132EF0 (sub_180132EF0.c)
 *     sub_180132F00 @ 0x180132F00 (sub_180132F00.c)
 *     sub_180132F10 @ 0x180132F10 (sub_180132F10.c)
 *     sub_180132F20 @ 0x180132F20 (sub_180132F20.c)
 *     sub_180132F30 @ 0x180132F30 (sub_180132F30.c)
 *     sub_180132F40 @ 0x180132F40 (sub_180132F40.c)
 *     sub_180132F50 @ 0x180132F50 (sub_180132F50.c)
 * Callees:
 *     sub_18002C9E0 @ 0x18002C9E0 (sub_18002C9E0.c)
 */

HRESULT __fastcall sub_1803302B0(void *a1, const IID *a2, void **a3)
{
  HRESULT result; // eax

  result = QISearch(a1, &stru_1805D58F0, a2, a3);
  if ( result < 0 )
    return sub_18002C9E0((__int64)a1, a2, a3);
  return result;
}
