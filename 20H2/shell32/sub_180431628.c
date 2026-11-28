/*
 * XREFs of sub_180431628 @ 0x180431628
 * Callers:
 *     sub_180066324 @ 0x180066324 (sub_180066324.c)
 * Callees:
 *     sub_180067158 @ 0x180067158 (sub_180067158.c)
 *     sub_180067704 @ 0x180067704 (sub_180067704.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18042E368 @ 0x18042E368 (sub_18042E368.c)
 *     sub_18042F5A0 @ 0x18042F5A0 (sub_18042F5A0.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_180431628(__int64 a1, unsigned int a2, __int64 a3)
{
  int v5; // ebx
  int v6; // edi
  __int64 v7; // rcx
  unsigned int v8; // eax
  __int64 v9; // rcx
  void (__fastcall *v10)(__int64, _QWORD); // r9
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF
  __int64 v12; // [rsp+28h] [rbp-30h] BYREF

  v12 = 0LL;
  if ( (int)sub_180067704(a1, a2, &v12) >= 0 )
  {
    v5 = (unsigned __int8)HIBYTE(*(_WORD *)(a3 + 32)) >> 4;
    v6 = (unsigned __int8)HIBYTE(*(_WORD *)(a3 + 36)) >> 4;
    if ( (*(_DWORD *)(a1 + 1000) & 0x8000000) == 0 )
      sub_18042E368(*(_QWORD *)(a1 + 864), v12, v5);
    v11 = 0LL;
    if ( (int)sub_180067158(a1, &v11) >= 0 )
    {
      sub_18042F5A0(v11, v5);
      v8 = sub_18042F5A0(v7, v6);
      v10(v9, v8);
    }
    sub_1800E2310(&v11);
  }
  sub_1800E2310(&v12);
}
