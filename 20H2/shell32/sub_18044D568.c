/*
 * XREFs of sub_18044D568 @ 0x18044D568
 * Callers:
 *     sub_180291EC8 @ 0x180291EC8 (sub_180291EC8.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18044C488 @ 0x18044C488 (sub_18044C488.c)
 *     sub_18044CF70 @ 0x18044CF70 (sub_18044CF70.c)
 */

__int64 __fastcall sub_18044D568(__int64 a1, __int64 a2, void **a3)
{
  LPVOID v4; // rax
  void *v5; // rbx
  unsigned int v6; // edi

  *a3 = 0LL;
  v4 = sub_1801119B0(0x50uLL);
  if ( v4 )
    v5 = (void *)sub_18044C488((__int64)v4);
  else
    v5 = 0LL;
  if ( v5 )
  {
    v6 = QISearch(v5, &stru_1805AEA50, &stru_1805F68A8, a3);
    sub_18044CF70((__int64)v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
