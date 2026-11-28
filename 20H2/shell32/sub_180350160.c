/*
 * XREFs of sub_180350160 @ 0x180350160
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 */

__int64 __fastcall sub_180350160(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  result = 2147500037LL;
  if ( a2 )
    return sub_1800D0680(*(char **)(a1 + 40), a2);
  return result;
}
