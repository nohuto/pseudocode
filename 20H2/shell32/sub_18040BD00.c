/*
 * XREFs of sub_18040BD00 @ 0x18040BD00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180025DEC @ 0x180025DEC (sub_180025DEC.c)
 */

__int64 __fastcall sub_18040BD00(__int64 a1)
{
  *(_DWORD *)(a1 + 112) = 1;
  sub_180025DEC(a1 - 232);
  return 0LL;
}
