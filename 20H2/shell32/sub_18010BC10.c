/*
 * XREFs of sub_18010BC10 @ 0x18010BC10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 */

__int64 __fastcall sub_18010BC10(__int64 a1, char *a2)
{
  sub_1800DE7B0((__int64 *)(a1 + 88));
  *(_BYTE *)(a1 + 80) = 0;
  CoTaskMemFree(*(LPVOID *)(a1 + 120));
  return sub_1800D0680(a2, (_QWORD *)(a1 + 120));
}
