/*
 * XREFs of sub_180211EF0 @ 0x180211EF0
 * Callers:
 *     sub_180216DDC @ 0x180216DDC (sub_180216DDC.c)
 * Callees:
 *     sub_18020FA48 @ 0x18020FA48 (sub_18020FA48.c)
 *     sub_1802116A8 @ 0x1802116A8 (sub_1802116A8.c)
 */

__int64 __fastcall sub_180211EF0(__int64 a1, const WCHAR *a2, int a3, int a4)
{
  *(_DWORD *)(a1 + 552) = a3;
  *(_DWORD *)(a1 + 556) = a4;
  if ( a3 == 1042 && !(unsigned int)sub_1802116A8((PMAPPING_SERVICE_INFO *)&qword_1806D8A70, a2) )
    sub_18020FA48((PMAPPING_SERVICE_INFO *)&qword_1806D8A80, a2, (char **)(a1 + 536));
  return sub_180055790((_WORD *)(a1 + 12), 260LL, (__int64)a2);
}
