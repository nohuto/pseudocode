/*
 * XREFs of sub_18026D23C @ 0x18026D23C
 * Callers:
 *     sub_18026DBD0 @ 0x18026DBD0 (sub_18026DBD0.c)
 *     sub_18051CB34 @ 0x18051CB34 (sub_18051CB34.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18026CFE0 @ 0x18026CFE0 (sub_18026CFE0.c)
 *     sub_18026D128 @ 0x18026D128 (sub_18026D128.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18026D23C(__int64 a1, __int64 a2, HBITMAP *a3)
{
  int v4; // edi
  __int64 *v5; // rbx
  __int128 v7; // [rsp+20h] [rbp-38h] BYREF
  __int64 *v8; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  v8 = 0LL;
  v7 = xmmword_18060E318;
  v4 = sub_18026D128(a1, &v7, a2, (__int64 *)&v8);
  v5 = v8;
  if ( v4 >= 0 )
    v4 = sub_18026CFE0(v8, a3);
  if ( v5 )
    (*(void (__fastcall **)(__int64 *))(*v5 + 16))(v5);
  return (unsigned int)v4;
}
