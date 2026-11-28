/*
 * XREFs of sub_18006C86C @ 0x18006C86C
 * Callers:
 *     sub_18006C4BC @ 0x18006C4BC (sub_18006C4BC.c)
 *     sub_180566DD0 @ 0x180566DD0 (sub_180566DD0.c)
 *     sub_180567680 @ 0x180567680 (sub_180567680.c)
 * Callees:
 *     sub_18006C8AC @ 0x18006C8AC (sub_18006C8AC.c)
 */

__int64 __fastcall sub_18006C86C(__int64 a1, __int64 a2, int *a3)
{
  __int64 result; // rax

  result = sub_18006C8AC();
  if ( (_DWORD)result )
  {
    if ( (int)result >= 0 )
    {
      *a3 = 0;
      return 0LL;
    }
  }
  else
  {
    *a3 = (*(_DWORD *)(a1 + 24) >> 2) & 1;
  }
  return result;
}
