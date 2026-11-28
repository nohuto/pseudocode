/*
 * XREFs of sub_180086A78 @ 0x180086A78
 * Callers:
 *     sub_180084AE0 @ 0x180084AE0 (sub_180084AE0.c)
 *     sub_1800AE400 @ 0x1800AE400 (sub_1800AE400.c)
 *     sub_1800AE4DC @ 0x1800AE4DC (sub_1800AE4DC.c)
 *     sub_18020B050 @ 0x18020B050 (sub_18020B050.c)
 * Callees:
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 */

_BOOL8 __fastcall sub_180086A78(_QWORD *a1, int a2)
{
  _DWORD *v3; // rax

  v3 = sub_180069C30(16, a2);
  *a1 = v3;
  return v3 != 0LL;
}
