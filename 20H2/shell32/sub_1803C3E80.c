/*
 * XREFs of sub_1803C3E80 @ 0x1803C3E80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803C3E80(__int64 a1, char *a2)
{
  _QWORD *v2; // rbx

  v2 = (_QWORD *)(a1 + 48);
  CoTaskMemFree(*(LPVOID *)(a1 + 48));
  return sub_1800D0680(a2, v2);
}
