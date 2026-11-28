/*
 * XREFs of sub_1803D9908 @ 0x1803D9908
 * Callers:
 *     sub_1803DF8D0 @ 0x1803DF8D0 (sub_1803DF8D0.c)
 *     sub_1803E25DC @ 0x1803E25DC (sub_1803E25DC.c)
 * Callees:
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803DB524 @ 0x1803DB524 (sub_1803DB524.c)
 */

__int64 __fastcall sub_1803D9908(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rdi
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  _QWORD *v7; // rsi
  unsigned int v8; // ebx

  v4 = 0LL;
  v5 = sub_1801119B0(0x18uLL);
  v6 = v5;
  v7 = 0LL;
  if ( v5 )
  {
    sub_1803DB524(v5);
    *v6 = &off_1805C2328;
    v6[2] = *a2;
    sub_180021C14(v6 + 2);
    v4 = v6;
    v7 = v6;
  }
  if ( v7 )
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a1 + 24LL))(a1, v4);
  else
    v8 = -2147024882;
  if ( v7 )
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  return v8;
}
