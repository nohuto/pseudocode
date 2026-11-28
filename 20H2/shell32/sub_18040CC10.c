/*
 * XREFs of sub_18040CC10 @ 0x18040CC10
 * Callers:
 *     sub_18040BA60 @ 0x18040BA60 (sub_18040BA60.c)
 *     sub_18040BC80 @ 0x18040BC80 (sub_18040BC80.c)
 * Callees:
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     sub_18040D844 @ 0x18040D844 (sub_18040D844.c)
 */

__int64 __fastcall sub_18040CC10(__int64 a1)
{
  sub_18040D844();
  sub_1800DE7B0((__int64 *)(a1 + 240));
  *(_DWORD *)(a1 + 344) = 1;
  return sub_180025DEC(a1);
}
