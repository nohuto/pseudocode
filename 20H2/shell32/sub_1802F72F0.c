/*
 * XREFs of sub_1802F72F0 @ 0x1802F72F0
 * Callers:
 *     sub_1802F4990 @ 0x1802F4990 (sub_1802F4990.c)
 *     sub_1802F61FC @ 0x1802F61FC (sub_1802F61FC.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1802F3FE0 @ 0x1802F3FE0 (sub_1802F3FE0.c)
 *     sub_1802F549C @ 0x1802F549C (sub_1802F549C.c)
 *     sub_1802F5980 @ 0x1802F5980 (sub_1802F5980.c)
 */

__int64 __fastcall sub_1802F72F0(__int64 a1, __int64 a2, const IID *a3, void **a4)
{
  int v8; // edi
  LPVOID v9; // rcx
  void *v10; // rbx

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = sub_180040F50(0x40uLL);
  if ( v9 )
    v10 = (void *)sub_1802F3FE0((__int64)v9, (a1 + 40) & -(__int64)(a1 != 0), a2);
  else
    v10 = 0LL;
  if ( v10 )
  {
    v8 = sub_1802F549C((__int64)v10);
    if ( v8 >= 0 )
      v8 = QISearch(v10, &stru_1805AD210, a3, a4);
    sub_1802F5980((volatile signed __int32 *)v10);
  }
  return (unsigned int)v8;
}
