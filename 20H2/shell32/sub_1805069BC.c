/*
 * XREFs of sub_1805069BC @ 0x1805069BC
 * Callers:
 *     sub_1805064F0 @ 0x1805064F0 (sub_1805064F0.c)
 *     sub_1805065D0 @ 0x1805065D0 (sub_1805065D0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805069BC(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  char v4; // cl
  char v5; // al

  result = (unsigned int)(*(_DWORD *)(a2 + 16) - *(_DWORD *)(a3 + 16));
  if ( !(_DWORD)result )
  {
    v4 = *(_BYTE *)(a2 + 8);
    v5 = *(_BYTE *)(a3 + 8);
    if ( v4 == v5 && (v4 = *(_BYTE *)(a2 + 9), v5 = *(_BYTE *)(a3 + 9), v4 == v5) )
    {
      return (unsigned int)(*(_DWORD *)(a2 + 12) - *(_DWORD *)(a3 + 12));
    }
    else if ( !v4 || v5 )
    {
      return 1LL;
    }
    else
    {
      return 0xFFFFFFFFLL;
    }
  }
  return result;
}
