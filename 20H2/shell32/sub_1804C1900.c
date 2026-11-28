/*
 * XREFs of sub_1804C1900 @ 0x1804C1900
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006AC44 @ 0x18006AC44 (sub_18006AC44.c)
 */

__int64 __fastcall sub_1804C1900(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( a2 )
  {
    if ( *a2 == 8 )
    {
      sub_18006AC44(a2 + 1, (__int64)a2);
      return 0LL;
    }
  }
  return result;
}
