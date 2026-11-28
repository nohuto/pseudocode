/*
 * XREFs of sub_18031B870 @ 0x18031B870
 * Callers:
 *     sub_18001A990 @ 0x18001A990 (sub_18001A990.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18031B700 @ 0x18031B700 (sub_18031B700.c)
 *     sub_18031B7AC @ 0x18031B7AC (sub_18031B7AC.c)
 */

__int64 __fastcall sub_18031B870(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v7; // esi
  LPVOID v8; // rax
  _DWORD *v9; // rbx

  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  v7 = -2147024882;
  v8 = sub_180040F50(0x80uLL);
  if ( v8 )
    v9 = (_DWORD *)sub_18031B700((__int64)v8, a1);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v7 = (**(__int64 (__fastcall ***)(_DWORD *, __int64, _QWORD *))v9)(v9, a2, a3);
    if ( v7 )
      sub_18031B7AC(v9);
  }
  return v7;
}
