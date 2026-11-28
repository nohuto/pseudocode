/*
 * XREFs of sub_18048F2A8 @ 0x18048F2A8
 * Callers:
 *     sub_1804941EA @ 0x1804941EA (sub_1804941EA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18048F2A8(__int64 a1)
{
  __int64 result; // rax

  CoTaskMemFree(*(LPVOID *)a1);
  *(_QWORD *)a1 = 0LL;
  result = 31LL;
  *(_WORD *)(a1 + 8) = 31;
  return result;
}
