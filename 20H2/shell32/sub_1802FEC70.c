/*
 * XREFs of sub_1802FEC70 @ 0x1802FEC70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180300080 @ 0x180300080 (sub_180300080.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802FEC70(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int v6; // edi
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF
  int v9; // [rsp+38h] [rbp-20h] BYREF
  _BYTE v10[4]; // [rsp+3Ch] [rbp-1Ch] BYREF

  *a4 = 0;
  v8 = 0LL;
  v6 = sub_180300080(*(_QWORD *)(a1 - 8), a2, &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, int *))(*(_QWORD *)v8 + 216LL))(v8, 0LL, a1 + 64, &v9);
    if ( v6 >= 0 )
    {
      if ( !v9 )
        *a4 = 1;
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v8 + 152LL))(v8, a1 + 64, v10);
      if ( v6 >= 0 && (v10[0] & 0x10) != 0 )
        *a4 |= 8u;
    }
  }
  sub_1800E2310(&v8);
  return (unsigned int)v6;
}
