/*
 * XREFs of sub_1800E3788 @ 0x1800E3788
 * Callers:
 *     sub_1800E21A0 @ 0x1800E21A0 (sub_1800E21A0.c)
 *     sub_1800E2490 @ 0x1800E2490 (sub_1800E2490.c)
 *     sub_1800E33E0 @ 0x1800E33E0 (sub_1800E33E0.c)
 *     sub_1800E34E0 @ 0x1800E34E0 (sub_1800E34E0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800E3788(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( a2 && *(_WORD *)a2 && *(_DWORD *)(a2 + 4) == 970858884 && *(_WORD *)(a2 + 2) == 1 && *(_DWORD *)(a2 + 8) < 0xCu )
    return a2;
  return result;
}
