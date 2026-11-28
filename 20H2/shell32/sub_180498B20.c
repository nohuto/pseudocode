/*
 * XREFs of sub_180498B20 @ 0x180498B20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800322E0 @ 0x1800322E0 (sub_1800322E0.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     sub_180499B78 @ 0x180499B78 (sub_180499B78.c)
 */

__int64 __fastcall sub_180498B20(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( a2 )
  {
    *a2 = 0LL;
    result = sub_1800322E0(a1);
    if ( (int)result >= 0 )
    {
      result = sub_180499B78(a1);
      if ( (int)result >= 0 )
        return sub_1800D0680(*(char **)(a1 + 120), a2);
    }
  }
  return result;
}
