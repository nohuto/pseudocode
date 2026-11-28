/*
 * XREFs of sub_1803CF678 @ 0x1803CF678
 * Callers:
 *     sub_1803CF6AC @ 0x1803CF6AC (sub_1803CF6AC.c)
 *     sub_1803CF750 @ 0x1803CF750 (sub_1803CF750.c)
 * Callees:
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 */

_BOOL8 __fastcall sub_1803CF678(_QWORD *a1)
{
  _QWORD *v2; // rax

  v2 = sub_1800A86B0(10);
  *a1 = v2;
  return v2 != 0LL;
}
