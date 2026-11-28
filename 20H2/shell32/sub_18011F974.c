/*
 * XREFs of sub_18011F974 @ 0x18011F974
 * Callers:
 *     sub_18011FA7C @ 0x18011FA7C (sub_18011FA7C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011F6A8 @ 0x18011F6A8 (sub_18011F6A8.c)
 *     sub_18011FA44 @ 0x18011FA44 (sub_18011FA44.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BBBF8 @ 0x1801BBBF8 (sub_1801BBBF8.c)
 *     sub_1801DC9E0 @ 0x1801DC9E0 (sub_1801DC9E0.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall sub_18011F974(__int64 **a1)
{
  unsigned int v2; // eax
  unsigned int v3; // eax
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v6[4]; // [rsp+28h] [rbp-20h] BYREF
  int v7; // [rsp+2Ch] [rbp-1Ch] BYREF

  sub_1801DC9E0(a1, &v5);
  v2 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 56LL))(v5, &v7);
  sub_1801BBBF8(v2);
  sub_18011FA44(&v5);
  if ( !v7 )
    sub_18011F6A8(a1);
  v6[0] = 0;
  v3 = (*(__int64 (__fastcall **)(__int64 *, _BYTE *))(**a1 + 64))(*a1, v6);
  sub_1801BBBF8(v3);
  return v6[0];
}
