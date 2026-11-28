/*
 * XREFs of sub_180030714 @ 0x180030714
 * Callers:
 *     sub_180030604 @ 0x180030604 (sub_180030604.c)
 *     sub_18005E99C @ 0x18005E99C (sub_18005E99C.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 */

bool __fastcall sub_180030714(_QWORD *a1, __int64 a2)
{
  return *(_QWORD *)(sub_1800A0920(*a1, a2) + 8) == 0LL;
}
