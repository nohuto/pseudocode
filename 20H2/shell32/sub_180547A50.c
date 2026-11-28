/*
 * XREFs of sub_180547A50 @ 0x180547A50
 * Callers:
 *     sub_1800AB8C0 @ 0x1800AB8C0 (sub_1800AB8C0.c)
 *     sub_18053C808 @ 0x18053C808 (sub_18053C808.c)
 *     sub_180549B78 @ 0x180549B78 (sub_180549B78.c)
 *     sub_18054C740 @ 0x18054C740 (sub_18054C740.c)
 * Callees:
 *     sub_180547354 @ 0x180547354 (sub_180547354.c)
 */

__int64 __fastcall sub_180547A50(__int64 a1, int a2, int a3, __int64 a4, LPARAM lParam)
{
  WPARAM v6; // rcx
  __int64 result; // rax

  v6 = (int)sub_180547354(a1, a2, a3);
  result = 0LL;
  if ( (v6 & 0x80000000) == 0LL )
  {
    SendMessageW(*(HWND *)(a1 + 16), 0x45Eu, v6, (unsigned int)lParam);
    return 1LL;
  }
  return result;
}
