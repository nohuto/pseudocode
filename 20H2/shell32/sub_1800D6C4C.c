/*
 * XREFs of sub_1800D6C4C @ 0x1800D6C4C
 * Callers:
 *     sub_1800D6BD8 @ 0x1800D6BD8 (sub_1800D6BD8.c)
 *     sub_1801C8FF0 @ 0x1801C8FF0 (sub_1801C8FF0.c)
 *     sub_1801CDC40 @ 0x1801CDC40 (sub_1801CDC40.c)
 *     sub_1801D0DD0 @ 0x1801D0DD0 (sub_1801D0DD0.c)
 *     sub_1801D1CC4 @ 0x1801D1CC4 (sub_1801D1CC4.c)
 *     sub_1801D76E8 @ 0x1801D76E8 (sub_1801D76E8.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1800D6C4C(LPVOID *ppv)
{
  *ppv = 0LL;
  return CoCreateInstance(&stru_1806022B0, 0LL, 0x4017u, &stru_1805FEFC8, ppv);
}
