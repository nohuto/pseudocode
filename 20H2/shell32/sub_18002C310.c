/*
 * XREFs of sub_18002C310 @ 0x18002C310
 * Callers:
 *     sub_18002C26C @ 0x18002C26C (sub_18002C26C.c)
 * Callees:
 *     sub_180026244 @ 0x180026244 (sub_180026244.c)
 *     sub_1800653A8 @ 0x1800653A8 (sub_1800653A8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall sub_18002C310(__int64 a1)
{
  bool v1; // bl
  __int64 v3[2]; // [rsp+20h] [rbp-58h] BYREF
  __int128 v4; // [rsp+30h] [rbp-48h] BYREF
  int v5; // [rsp+40h] [rbp-38h]
  PROPVARIANT pvar; // [rsp+50h] [rbp-28h] BYREF

  v3[0] = a1;
  if ( a1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  pvar.vt = 0;
  v4 = xmmword_180602D68;
  v5 = 30;
  v1 = (int)sub_1800653A8(v3, &v4, &pvar) >= 0;
  PropVariantClear(&pvar);
  sub_180026244(v3);
  return v1;
}
