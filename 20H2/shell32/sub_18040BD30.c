/*
 * XREFs of sub_18040BD30 @ 0x18040BD30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180025DEC @ 0x180025DEC (sub_180025DEC.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 */

__int64 __fastcall sub_18040BD30(__int64 a1)
{
  *(_DWORD *)(a1 + 116) = -1;
  sub_1800DE7B0((__int64 *)(a1 + 120));
  *(_DWORD *)(a1 + 112) = 1;
  sub_180025DEC(a1 - 232);
  return 0LL;
}
