/*
 * XREFs of sub_18052B3E0 @ 0x18052B3E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18052B294 @ 0x18052B294 (sub_18052B294.c)
 *     sub_18052BAF0 @ 0x18052BAF0 (sub_18052BAF0.c)
 */

__int64 __fastcall sub_18052B3E0(__int64 a1, void **a2)
{
  unsigned int v4; // edi
  LPVOID v5; // rax
  void *v6; // rbx

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = sub_1801119B0(0x20uLL);
  if ( v5 )
    v6 = (void *)sub_18052B294((__int64)v5, *(_QWORD *)(a1 + 16));
  else
    v6 = 0LL;
  if ( v6 )
  {
    v4 = QISearch(v6, &stru_1805AF720, &stru_180610570, a2);
    sub_18052BAF0(v6);
  }
  return v4;
}
