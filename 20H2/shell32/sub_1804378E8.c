/*
 * XREFs of sub_1804378E8 @ 0x1804378E8
 * Callers:
 *     sub_180437A50 @ 0x180437A50 (sub_180437A50.c)
 * Callees:
 *     sub_1800D5178 @ 0x1800D5178 (sub_1800D5178.c)
 */

__int64 __fastcall sub_1804378E8(__int64 a1)
{
  __int64 *v2; // rcx
  __int64 result; // rax
  __int64 *v4; // rcx

  v2 = (__int64 *)(a1 + 104);
  *(_QWORD *)(a1 + 64) = 0LL;
  if ( !*v2 )
    return 2147500037LL;
  result = sub_1800D5178(v2, &stru_1805F6608, (LPVOID *)(a1 + 64), 1);
  if ( (int)result >= 0 )
  {
    *(_QWORD *)(a1 + 80) = 0LL;
    if ( !*(_QWORD *)(a1 + 120) )
      return 2147500037LL;
    result = sub_1800D5178((__int64 *)(a1 + 120), &stru_1805F4748, (LPVOID *)(a1 + 80), 1);
    if ( (int)result >= 0 )
    {
      v4 = (__int64 *)(a1 + 112);
      if ( *(_QWORD *)(a1 + 112) )
      {
        result = 2147500037LL;
        *(_QWORD *)(a1 + 72) = 0LL;
        if ( *v4 )
          return sub_1800D5178(v4, &stru_1805FDD10, (LPVOID *)(a1 + 72), 1);
      }
    }
  }
  return result;
}
