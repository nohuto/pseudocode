/*
 * XREFs of sub_1803A5C50 @ 0x1803A5C50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803A6CB4 @ 0x1803A6CB4 (sub_1803A6CB4.c)
 *     sub_1803A6F30 @ 0x1803A6F30 (sub_1803A6F30.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803A5C50(__int64 a1, _QWORD *a2)
{
  int v4; // edi
  __int64 v5; // rbx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v7 = 0LL;
  sub_1803A6CB4(&v7);
  v4 = sub_1803A6F30(a1 - 16, &v7);
  if ( v4 >= 0 )
  {
    v5 = v7;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    *a2 = v5;
  }
  sub_1803A6CB4(&v7);
  return (unsigned int)v4;
}
