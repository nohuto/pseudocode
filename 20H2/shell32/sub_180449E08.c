/*
 * XREFs of sub_180449E08 @ 0x180449E08
 * Callers:
 *     sub_180441D30 @ 0x180441D30 (sub_180441D30.c)
 *     sub_180444360 @ 0x180444360 (sub_180444360.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180449E08(__int64 a1, _QWORD *a2, int a3, __int64 a4, _QWORD *a5)
{
  __int128 **v5; // r11
  __int64 v6; // rax

  v5 = &off_1805C7C60;
  *a5 = 0LL;
  while ( 1 )
  {
    v6 = *a2 - *(_QWORD *)*v5;
    if ( *a2 == *(_QWORD *)*v5 )
      v6 = a2[1] - *((_QWORD *)*v5 + 1);
    if ( !v6 )
      break;
    v5 += 3;
    if ( v5 == (__int128 **)off_1805C7CA8 )
      return 2147942487LL;
  }
  return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD *, int, _DWORD, __int64, _QWORD *))v5[2])(
           *(_QWORD *)(a1 + 112),
           *(_QWORD *)(a1 + 32),
           *(_QWORD *)(a1 + 120),
           a2 + 2,
           a3,
           *(_DWORD *)(a1 + 52),
           a4,
           a5);
}
