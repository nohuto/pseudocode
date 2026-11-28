/*
 * XREFs of sub_18011EDDC @ 0x18011EDDC
 * Callers:
 *     sub_18011EE98 @ 0x18011EE98 (sub_18011EE98.c)
 * Callees:
 *     sub_1800BC3D0 @ 0x1800BC3D0 (sub_1800BC3D0.c)
 *     sub_1800CEE54 @ 0x1800CEE54 (sub_1800CEE54.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

__int64 *__fastcall sub_18011EDDC(__int64 *a1, __int64 a2, __int64 a3)
{
  _OWORD *v6; // rax
  _OWORD *v7; // rbx

  *a1 = 0LL;
  v6 = sub_1801119B0(0x30uLL);
  v7 = v6;
  if ( v6 )
  {
    sub_1800CEE54((__int64)v6);
    v7[1] = *(_OWORD *)a3;
    *((_QWORD *)v7 + 4) = *(_QWORD *)(a3 + 16);
    *(_QWORD *)v7 = &off_1805A6D70;
    *((_QWORD *)v7 + 5) = a2;
    if ( *a1 )
      sub_1800BC3D0(*a1);
    *a1 = (__int64)v7;
  }
  return a1;
}
