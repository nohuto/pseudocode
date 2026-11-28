/*
 * XREFs of sub_1C0054170 @ 0x1C0054170
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 */

__int64 __fastcall sub_1C0054170(__int64 a1, unsigned __int16 a2)
{
  __int64 result; // rax
  __int128 v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+30h] [rbp-18h]

  result = 0LL;
  v4 = 0LL;
  v3 = 0LL;
  if ( a2 )
  {
    sub_1C000AB60(a1, (unsigned __int8 *)&v3 + 2, a2 + 2, 2u);
    if ( SBYTE2(v3) < 0 )
    {
      result = 16LL;
      if ( (WORD1(v3) & 0x100) != 0 )
        return 24LL;
    }
    else if ( (WORD1(v3) & 0x100) != 0 )
    {
      return 20LL;
    }
    else
    {
      return 12LL;
    }
  }
  return result;
}
