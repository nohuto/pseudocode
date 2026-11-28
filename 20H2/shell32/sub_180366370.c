/*
 * XREFs of sub_180366370 @ 0x180366370
 * Callers:
 *     sub_180363CEC @ 0x180363CEC (sub_180363CEC.c)
 *     sub_180363F54 @ 0x180363F54 (sub_180363F54.c)
 *     sub_180364AFC @ 0x180364AFC (sub_180364AFC.c)
 *     sub_1803662D4 @ 0x1803662D4 (sub_1803662D4.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_180366370(__int64 a1, __int64 a2, __int64 a3)
{
  return a2 == a3
      || !*(_DWORD *)(a1 + 152)
      || !a2
      || !a3
      || (*(_BYTE *)(a2 + 32) & 2) == 0
      || *(_DWORD *)(a2 + 36) == *(_DWORD *)(a3 + 36);
}
