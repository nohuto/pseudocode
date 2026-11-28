/*
 * XREFs of sub_1804859E0 @ 0x1804859E0
 * Callers:
 *     sub_1804858D0 @ 0x1804858D0 (sub_1804858D0.c)
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_180487144 @ 0x180487144 (sub_180487144.c)
 *     sub_18048717C @ 0x18048717C (sub_18048717C.c)
 */

__int64 __fastcall sub_1804859E0(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 result; // rax

  sub_180058D2C((void **)(a1 + 64), 0LL);
  sub_180487144(v4, a2, a1 + 64);
  sub_180058D2C((void **)(a1 + 72), 0LL);
  sub_18048717C(v5, a2, a1 + 72);
  result = 0LL;
  *(_BYTE *)(a1 + 44) = 1;
  return result;
}
