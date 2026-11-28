/*
 * XREFs of sub_1804F77F4 @ 0x1804F77F4
 * Callers:
 *     sub_1804F92C4 @ 0x1804F92C4 (sub_1804F92C4.c)
 *     sub_1804F9FE8 @ 0x1804F9FE8 (sub_1804F9FE8.c)
 *     sub_1804FA810 @ 0x1804FA810 (sub_1804FA810.c)
 *     sub_1804FBF50 @ 0x1804FBF50 (sub_1804FBF50.c)
 *     sub_1804FD8B8 @ 0x1804FD8B8 (sub_1804FD8B8.c)
 *     sub_1804FE480 @ 0x1804FE480 (sub_1804FE480.c)
 *     sub_1804FE7E8 @ 0x1804FE7E8 (sub_1804FE7E8.c)
 *     sub_1804FF014 @ 0x1804FF014 (sub_1804FF014.c)
 *     sub_1804FF7A0 @ 0x1804FF7A0 (sub_1804FF7A0.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C62A8 @ 0x1801C62A8 (sub_1801C62A8.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1804F77F4(HMODULE hModule, __int64 a2, unsigned int a3, unsigned int a4, int a5, char *a6)
{
  __int64 (__fastcall *v10)(__int64, _QWORD, __int64 *); // rbx
  int v11; // ebx
  __int64 v12; // r8
  const char *v13; // rdi
  __int64 v15; // [rsp+30h] [rbp-50h] BYREF
  const WCHAR *v16; // [rsp+38h] [rbp-48h] BYREF
  __int64 v17; // [rsp+40h] [rbp-40h] BYREF
  __int64 v18; // [rsp+48h] [rbp-38h]
  __int64 v19; // [rsp+50h] [rbp-30h]
  _QWORD v20[3]; // [rsp+58h] [rbp-28h] BYREF

  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v10 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a2 + 40LL);
  sub_1800B14A0((__int64)&v17);
  v18 = -1LL;
  v19 = -1LL;
  v11 = v10(a2, a3, &v17);
  if ( v11 >= 0 )
  {
    v13 = 0LL;
    memset(v20, 0, sizeof(v20));
    v11 = -2147467259;
    if ( sub_1801C62A8(hModule, a4, v12, &v16, &v15) )
    {
      v11 = sub_180064BA0((__int64)v20, (__int64)v16, (unsigned __int16)v15);
      v13 = (const char *)v20[0];
    }
    if ( v11 >= 0 )
      v11 = sub_180056860(a6, 260LL, v13, v17);
    sub_1800B14A0((__int64)v20);
  }
  sub_1800B14A0((__int64)&v17);
  return (unsigned int)v11;
}
