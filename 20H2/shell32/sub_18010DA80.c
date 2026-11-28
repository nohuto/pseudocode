/*
 * XREFs of sub_18010DA80 @ 0x18010DA80
 * Callers:
 *     sub_1803D0DEC @ 0x1803D0DEC (sub_1803D0DEC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18010DA80(__int64 a1, char *a2)
{
  _QWORD *v2; // rbx

  v2 = (_QWORD *)(a1 + 56);
  CoTaskMemFree(*(LPVOID *)(a1 + 56));
  return sub_1800D0680(a2, v2);
}
