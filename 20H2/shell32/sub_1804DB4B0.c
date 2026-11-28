/*
 * XREFs of sub_1804DB4B0 @ 0x1804DB4B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804DCC70 @ 0x1804DCC70 (sub_1804DCC70.c)
 *     sub_1804DCCEC @ 0x1804DCCEC (sub_1804DCCEC.c)
 *     sub_1804DCF84 @ 0x1804DCF84 (sub_1804DCF84.c)
 *     sub_1804DD0B8 @ 0x1804DD0B8 (sub_1804DD0B8.c)
 *     sub_1804DD164 @ 0x1804DD164 (sub_1804DD164.c)
 */

__int64 __fastcall sub_1804DB4B0(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rdi

  result = 2147500035LL;
  if ( a2 )
  {
    result = sub_1804DCC70();
    if ( (int)result >= 0 )
    {
      v5 = a1 - 24;
      result = sub_1804DD0B8(v5, a2);
      if ( (int)result >= 0 )
      {
        result = sub_1804DCF84(v5, a2);
        if ( (int)result >= 0 )
        {
          result = sub_1804DCCEC(v5, a2);
          if ( (int)result >= 0 )
            return sub_1804DD164(v5, a2);
        }
      }
    }
  }
  return result;
}
