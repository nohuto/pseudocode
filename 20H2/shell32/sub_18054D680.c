/*
 * XREFs of sub_18054D680 @ 0x18054D680
 * Callers:
 *     <none>
 * Callees:
 *     sub_18053ECE0 @ 0x18053ECE0 (sub_18053ECE0.c)
 */

__int64 __fastcall sub_18054D680(__int64 a1, __int64 *a2, int a3, _OWORD *a4)
{
  __int64 result; // rax

  result = sub_18053ECE0(a1, a2, a3, a4);
  if ( result )
  {
    if ( (*(_BYTE *)(result + 12) & 8) != 0 )
      *(_DWORD *)(a1 + 496) |= 0x10u;
  }
  return result;
}
