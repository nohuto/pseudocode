/*
 * XREFs of sub_1C000463C @ 0x1C000463C
 * Callers:
 *     sub_1C0040740 @ 0x1C0040740 (sub_1C0040740.c)
 *     sub_1C00420D0 @ 0x1C00420D0 (sub_1C00420D0.c)
 *     sub_1C0046C90 @ 0x1C0046C90 (sub_1C0046C90.c)
 *     sub_1C0048C70 @ 0x1C0048C70 (sub_1C0048C70.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1C000463C(__int64 a1)
{
  return *(_BYTE *)(a1 + 48) == 1
      && (*(_BYTE *)(a1 + 43) == 1 || !*(_BYTE *)(a1 + 777) || (*(_DWORD *)(a1 + 1424) & 0x40000LL) != 0);
}
