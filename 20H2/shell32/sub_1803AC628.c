/*
 * XREFs of sub_1803AC628 @ 0x1803AC628
 * Callers:
 *     sub_180077220 @ 0x180077220 (sub_180077220.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803AC41C @ 0x1803AC41C (sub_1803AC41C.c)
 *     sub_1803AC4F0 @ 0x1803AC4F0 (sub_1803AC4F0.c)
 */

__int64 __fastcall sub_1803AC628(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v7; // esi
  LPVOID v8; // rax
  _DWORD *v9; // rbx

  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  v7 = -2147024882;
  v8 = sub_180040F50(0x88uLL);
  if ( v8 )
    v9 = (_DWORD *)sub_1803AC41C((__int64)v8, a1);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v7 = (**(__int64 (__fastcall ***)(_DWORD *, __int64, _QWORD *))v9)(v9, a2, a3);
    if ( v7 )
      sub_1803AC4F0(v9);
  }
  return v7;
}
