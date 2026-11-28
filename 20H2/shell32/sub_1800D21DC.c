/*
 * XREFs of sub_1800D21DC @ 0x1800D21DC
 * Callers:
 *     sub_1800D1960 @ 0x1800D1960 (sub_1800D1960.c)
 * Callees:
 *     sub_1800C3D20 @ 0x1800C3D20 (sub_1800C3D20.c)
 *     sub_1800D223C @ 0x1800D223C (sub_1800D223C.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

__int64 *__fastcall sub_1800D21DC(__int64 *a1, _QWORD *a2)
{
  __int64 v4; // rax
  __int64 v5; // rdi

  *a1 = 0LL;
  v4 = sub_1801119B0(24LL, &unk_1806D9678);
  if ( v4 )
  {
    v5 = sub_1800D223C(v4, *a2);
    if ( *a1 )
      sub_1800C3D20(*a1);
    *a1 = v5;
  }
  return a1;
}
