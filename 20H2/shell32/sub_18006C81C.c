/*
 * XREFs of sub_18006C81C @ 0x18006C81C
 * Callers:
 *     sub_18006C4BC @ 0x18006C4BC (sub_18006C4BC.c)
 *     sub_18006C630 @ 0x18006C630 (sub_18006C630.c)
 *     sub_180095B98 @ 0x180095B98 (sub_180095B98.c)
 *     sub_180566E48 @ 0x180566E48 (sub_180566E48.c)
 *     sub_1805680E0 @ 0x1805680E0 (sub_1805680E0.c)
 * Callees:
 *     sub_180567228 @ 0x180567228 (sub_180567228.c)
 */

__int64 __fastcall sub_18006C81C(__int64 a1)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 8);
  if ( result )
  {
    if ( *(_BYTE *)(result + 592) )
    {
      *(_QWORD *)(a1 + 8) = 0LL;
      sub_180567228(result);
      return 0LL;
    }
    else
    {
      _InterlockedIncrement((volatile signed __int32 *)result);
    }
  }
  return result;
}
