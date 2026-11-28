/*
 * XREFs of sub_18042FABC @ 0x18042FABC
 * Callers:
 *     sub_180066324 @ 0x180066324 (sub_180066324.c)
 *     sub_180431DA8 @ 0x180431DA8 (sub_180431DA8.c)
 * Callees:
 *     sub_180067158 @ 0x180067158 (sub_180067158.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18042F75C @ 0x18042F75C (sub_18042F75C.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18042FABC(__int64 a1, int a2)
{
  __int64 v3; // rdi
  int (__fastcall *v4)(__int64, __int64, _QWORD, _BYTE *); // rbx
  unsigned int v5; // eax
  __int64 v6; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v7[24]; // [rsp+38h] [rbp-30h] BYREF

  v3 = *(_QWORD *)(a1 + 1016);
  v4 = *(int (__fastcall **)(__int64, __int64, _QWORD, _BYTE *))(*(_QWORD *)v3 + 208LL);
  v5 = sub_18042F75C(a1, a2);
  if ( v4(v3, 1LL, v5, v7) >= 0 )
  {
    v6 = 0LL;
    if ( (int)sub_180067158(a1, &v6) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD, _BYTE *, _QWORD))(*(_QWORD *)v6 + 64LL))(v6, 0LL, v7, 0LL);
    sub_1800E2310(&v6);
  }
}
