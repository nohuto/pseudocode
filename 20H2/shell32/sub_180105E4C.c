/*
 * XREFs of sub_180105E4C @ 0x180105E4C
 * Callers:
 *     sub_180105E10 @ 0x180105E10 (sub_180105E10.c)
 * Callees:
 *     sub_180105F0C @ 0x180105F0C (sub_180105F0C.c)
 */

__int64 (__fastcall **__fastcall sub_180105E4C(__int64 a1))()
{
  __int64 (__fastcall **result)(); // rax

  *(_QWORD *)a1 = &off_1805A43D8;
  sub_180105F0C(a1);
  CoTaskMemFree(*(LPVOID *)(a1 + 80));
  CoTaskMemFree(*(LPVOID *)(a1 + 88));
  CoTaskMemFree(*(LPVOID *)(a1 + 96));
  CoTaskMemFree(*(LPVOID *)(a1 + 104));
  CoTaskMemFree(*(LPVOID *)(a1 + 112));
  CoTaskMemFree(*(LPVOID *)(a1 + 120));
  CoTaskMemFree(*(LPVOID *)(a1 + 136));
  CoTaskMemFree(*(LPVOID *)(a1 + 144));
  result = &off_1805A4380;
  *(_QWORD *)a1 = &off_1805A4380;
  return result;
}
