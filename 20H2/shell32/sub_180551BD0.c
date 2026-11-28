/*
 * XREFs of sub_180551BD0 @ 0x180551BD0
 * Callers:
 *     sub_1800C2810 @ 0x1800C2810 (sub_1800C2810.c)
 *     sub_18013A870 @ 0x18013A870 (sub_18013A870.c)
 *     sub_18013A880 @ 0x18013A880 (sub_18013A880.c)
 *     sub_18013A890 @ 0x18013A890 (sub_18013A890.c)
 * Callees:
 *     sub_1805479E0 @ 0x1805479E0 (sub_1805479E0.c)
 */

HRESULT __fastcall sub_180551BD0(void *a1, IID *a2, void **a3)
{
  HRESULT result; // eax

  result = QISearch(a1, &stru_1805DDCC0, a2, a3);
  if ( result < 0 )
    return sub_1805479E0((void **)a1, a2, a3);
  return result;
}
