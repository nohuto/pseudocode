/*
 * XREFs of sub_18056BD30 @ 0x18056BD30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18056BD30(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( a2 < 6 )
  {
    *(_OWORD *)a3 = *(__int128 *)((char *)&xmmword_1806D77F0 + 20 * a2);
    *(_DWORD *)(a3 + 16) = *((_DWORD *)&xmmword_1806D77F0 + 5 * a2 + 4);
    return 0LL;
  }
  return result;
}
