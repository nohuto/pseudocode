/*
 * XREFs of sub_1803F56DC @ 0x1803F56DC
 * Callers:
 *     sub_1803F48F0 @ 0x1803F48F0 (sub_1803F48F0.c)
 *     sub_1803F5C50 @ 0x1803F5C50 (sub_1803F5C50.c)
 *     sub_1803F66E0 @ 0x1803F66E0 (sub_1803F66E0.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803F56DC(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  int v6; // ebx
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, _QWORD, _QWORD); // rbx
  __int64 (__fastcall ***v10)(_QWORD, const IID *, _QWORD *); // [rsp+20h] [rbp-28h] BYREF

  *a4 = 0LL;
  v6 = -2147024809;
  v7 = *(_QWORD *)(a1 + 120);
  if ( v7 )
  {
    v10 = 0LL;
    v8 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v7 + 64LL);
    sub_18001DEC0((__int64 *)&v10);
    v6 = v8(v7, a2, &v10);
    if ( v6 >= 0 )
      v6 = (**v10)(v10, &stru_1805F4700, a4);
    sub_18001DEC0((__int64 *)&v10);
  }
  return (unsigned int)v6;
}
