/*
 * XREFs of sub_180233B88 @ 0x180233B88
 * Callers:
 *     sub_180233ED4 @ 0x180233ED4 (sub_180233ED4.c)
 * Callees:
 *     sub_1800BC3D0 @ 0x1800BC3D0 (sub_1800BC3D0.c)
 *     sub_1800CEE54 @ 0x1800CEE54 (sub_1800CEE54.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180234E40 @ 0x180234E40 (sub_180234E40.c)
 */

__int64 *__fastcall sub_180233B88(__int64 *a1, __int64 a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  __int64 v6; // r8

  *a1 = 0LL;
  v4 = sub_1801119B0(0x148uLL);
  v5 = v4;
  if ( v4 )
  {
    sub_1800CEE54((__int64)v4);
    LOBYTE(v6) = *(_DWORD *)(a2 + 32) != 0;
    sub_180234E40(v5 + 2, a2, v6);
    v5[2] = off_1805A6E80;
    *v5 = &off_1805B3830;
    if ( *a1 )
      sub_1800BC3D0(*a1);
    *a1 = (__int64)v5;
  }
  return a1;
}
