/*
 * XREFs of sub_18052DA2C @ 0x18052DA2C
 * Callers:
 *     sub_18052AA20 @ 0x18052AA20 (sub_18052AA20.c)
 *     sub_18052C1D0 @ 0x18052C1D0 (sub_18052C1D0.c)
 *     sub_18052CED0 @ 0x18052CED0 (sub_18052CED0.c)
 *     sub_18052EDBC @ 0x18052EDBC (sub_18052EDBC.c)
 * Callees:
 *     sub_1800F54A8 @ 0x1800F54A8 (sub_1800F54A8.c)
 *     sub_18052E8F0 @ 0x18052E8F0 (sub_18052E8F0.c)
 */

__int64 __fastcall sub_18052DA2C(__int64 a1, __int64 a2, __int64 a3, const IID *a4, void **ppv)
{
  void **v5; // rdi
  int v7; // ebx

  v5 = ppv;
  *ppv = 0LL;
  v7 = sub_1800F54A8(a1, a2, a3, (__int64 *)&ppv);
  if ( v7 >= 0 )
  {
    v7 = QISearch(ppv, &stru_1805AF7B0, a4, v5);
    sub_18052E8F0(ppv);
  }
  return (unsigned int)v7;
}
