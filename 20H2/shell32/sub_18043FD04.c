/*
 * XREFs of sub_18043FD04 @ 0x18043FD04
 * Callers:
 *     sub_18043FE54 @ 0x18043FE54 (sub_18043FE54.c)
 * Callees:
 *     sub_1800BC3D0 @ 0x1800BC3D0 (sub_1800BC3D0.c)
 *     sub_1800CEE54 @ 0x1800CEE54 (sub_1800CEE54.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

__int64 *__fastcall sub_18043FD04(__int64 *a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  _QWORD *v6; // rcx

  *a1 = 0LL;
  v4 = sub_1801119B0(0x20uLL);
  v5 = v4;
  if ( v4 )
  {
    sub_1800CEE54((__int64)v4);
    v5[2] = *a2;
    v6 = a2 + 1;
    v5[3] = 0LL;
    if ( v5 + 3 != a2 + 1 )
    {
      v5[3] = *v6;
      *v6 = 0LL;
    }
    *v5 = &off_1805C7940;
    if ( *a1 )
      sub_1800BC3D0(*a1);
    *a1 = (__int64)v5;
  }
  return a1;
}
