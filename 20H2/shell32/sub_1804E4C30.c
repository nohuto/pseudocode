/*
 * XREFs of sub_1804E4C30 @ 0x1804E4C30
 * Callers:
 *     sub_1804AEE68 @ 0x1804AEE68 (sub_1804AEE68.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804E4028 @ 0x1804E4028 (sub_1804E4028.c)
 *     sub_1804E49D0 @ 0x1804E49D0 (sub_1804E49D0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804E4C30(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, _QWORD *a7)
{
  LPVOID v8; // rax
  __int64 (__fastcall ***v9)(_QWORD, _QWORD, _QWORD); // rbx
  int v10; // edi

  *a7 = 0LL;
  v8 = sub_180040F50(0x38uLL);
  if ( v8 )
    v9 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))sub_1804E4028((__int64)v8, a5, a6);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v10 = sub_1804E49D0((__int64)v9, a1, 134217888LL);
    if ( v10 >= 0 )
      v10 = (*v9[2])(v9 + 2, &unk_180610358, a7);
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v9)[1])(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
