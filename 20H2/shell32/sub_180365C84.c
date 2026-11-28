/*
 * XREFs of sub_180365C84 @ 0x180365C84
 * Callers:
 *     sub_1803601A0 @ 0x1803601A0 (sub_1803601A0.c)
 *     sub_180363F54 @ 0x180363F54 (sub_180363F54.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180365C84(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_WORD *)a2 >= 0x10u && *(_DWORD *)(a2 + 4) == 1298625857 && *(_DWORD *)(a2 + 8) >= 3u )
    return *(_WORD *)(a2 + 2) & 1;
  return result;
}
