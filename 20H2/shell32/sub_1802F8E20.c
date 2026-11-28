/*
 * XREFs of sub_1802F8E20 @ 0x1802F8E20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802F8E20(__int64 a1, char *a2)
{
  _QWORD *v2; // rbx

  v2 = (_QWORD *)(a1 + 72);
  CoTaskMemFree(*(LPVOID *)(a1 + 72));
  return sub_1800D0680(a2, v2);
}
