/*
 * XREFs of sub_1400518B0 @ 0x1400518B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1400520F4 @ 0x1400520F4 (sub_1400520F4.c)
 */

__int64 __fastcall sub_1400518B0(__int64 a1, char a2, __int64 a3)
{
  __int64 result; // rax

  if ( !a2 )
  {
    if ( *(_DWORD *)(a1 + 20) == 1 )
    {
      return sub_140051F5C(a1, a3);
    }
    else if ( *(_DWORD *)(a1 + 20) == 2 )
    {
      return sub_1400520F4(a1, a3);
    }
  }
  return result;
}
