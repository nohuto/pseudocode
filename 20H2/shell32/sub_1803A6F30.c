/*
 * XREFs of sub_1803A6F30 @ 0x1803A6F30
 * Callers:
 *     sub_1803A5C50 @ 0x1803A5C50 (sub_1803A5C50.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803A4C60 @ 0x1803A4C60 (sub_1803A4C60.c)
 *     sub_1803A6CB4 @ 0x1803A6CB4 (sub_1803A6CB4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803A6F30(_DWORD *a1, __int64 *a2)
{
  LPVOID v4; // rax
  __int64 v5; // rbx
  int v6; // edi
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  v4 = sub_1801119B0(0x60uLL);
  v5 = 0LL;
  if ( v4 )
  {
    v5 = sub_1803A4C60((__int64)v4, a1);
    v8 = v5;
  }
  if ( v5 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v5 + 64) + 56LL))(*(_QWORD *)(v5 + 64), v5 + 76);
    if ( v6 >= 0 )
    {
      v8 = 0LL;
      *a2 = v5;
    }
  }
  else
  {
    v6 = -2147024882;
  }
  sub_1803A6CB4(&v8);
  return (unsigned int)v6;
}
