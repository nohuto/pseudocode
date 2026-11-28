/*
 * XREFs of sub_1800CED1C @ 0x1800CED1C
 * Callers:
 *     sub_1800CD970 @ 0x1800CD970 (sub_1800CD970.c)
 * Callees:
 *     sub_1800BC3D0 @ 0x1800BC3D0 (sub_1800BC3D0.c)
 *     sub_1800CEE54 @ 0x1800CEE54 (sub_1800CEE54.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

__int64 *__fastcall sub_1800CED1C(__int64 *a1, _QWORD *a2)
{
  __int64 v4; // rax
  _QWORD *v5; // rbx

  *a1 = 0LL;
  v4 = sub_1801119B0(32LL, &unk_1806D9678);
  v5 = (_QWORD *)v4;
  if ( v4 )
  {
    sub_1800CEE54(v4);
    v5[2] = 0LL;
    if ( v5 + 2 != a2 )
    {
      v5[2] = *a2;
      *a2 = 0LL;
    }
    v5[3] = a2[1];
    *v5 = &off_18059E328;
    if ( *a1 )
      sub_1800BC3D0(*a1);
    *a1 = (__int64)v5;
  }
  return a1;
}
