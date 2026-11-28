/*
 * XREFs of sub_18029A05C @ 0x18029A05C
 * Callers:
 *     sub_18029AA48 @ 0x18029AA48 (sub_18029AA48.c)
 *     sub_1802EAF10 @ 0x1802EAF10 (sub_1802EAF10.c)
 *     sub_1802ECAC8 @ 0x1802ECAC8 (sub_1802ECAC8.c)
 *     sub_1802ED5B0 @ 0x1802ED5B0 (sub_1802ED5B0.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180299840 @ 0x180299840 (sub_180299840.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall sub_18029A05C(__int64 a1, unsigned int a2, unsigned int a3)
{
  bool v6; // di
  int v8; // [rsp+30h] [rbp-38h] BYREF
  __int64 v9; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v10[8]; // [rsp+40h] [rbp-28h] BYREF

  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 24LL))(*(_QWORD *)(a1 + 72));
  v6 = 0;
  v9 = 0LL;
  if ( (int)sub_180299840(a1, a3, (__int64)&unk_18062F110, (__int64)&v9) >= 0
    && (*(int (__fastcall **)(__int64, _QWORD, int *, _BYTE *))(*(_QWORD *)v9 + 56LL))(v9, a2, &v8, v10) >= 0 )
  {
    v6 = v8 == 0;
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 32LL))(*(_QWORD *)(a1 + 72));
  sub_1800E2310(&v9);
  return v6;
}
