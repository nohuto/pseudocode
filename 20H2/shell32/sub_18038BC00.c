/*
 * XREFs of sub_18038BC00 @ 0x18038BC00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 */

__int64 __fastcall sub_18038BC00(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  result = 2147500037LL;
  if ( a2 )
    return sub_1800D0680(*(char **)(a1 + 56), a2);
  return result;
}
