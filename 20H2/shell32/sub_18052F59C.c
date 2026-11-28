/*
 * XREFs of sub_18052F59C @ 0x18052F59C
 * Callers:
 *     sub_1805281C0 @ 0x1805281C0 (sub_1805281C0.c)
 *     sub_18052E440 @ 0x18052E440 (sub_18052E440.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18052F438 @ 0x18052F438 (sub_18052F438.c)
 *     sub_18052FC80 @ 0x18052FC80 (sub_18052FC80.c)
 */

__int64 __fastcall sub_18052F59C(__int64 a1, int a2, void **a3)
{
  unsigned int v6; // edi
  LPVOID v7; // rax
  void *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = sub_1801119B0(0x80uLL);
  if ( v7 )
    v8 = (void *)sub_18052F438((__int64)v7, a1, a2);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v6 = QISearch(v8, &stru_1805AF860, &stru_1806105C0, a3);
    sub_18052FC80(v8);
  }
  return v6;
}
