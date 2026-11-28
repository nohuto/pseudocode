/*
 * XREFs of sub_180230060 @ 0x180230060
 * Callers:
 *     sub_18023071C @ 0x18023071C (sub_18023071C.c)
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18022FEC8 @ 0x18022FEC8 (sub_18022FEC8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180230060(__int64 a1, bool *a2)
{
  int (__fastcall *v4)(__int64, __int64, LPVOID *); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0;
  pv = 0LL;
  v4 = *(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a1 + 40LL);
  sub_180058D2C(&pv, 0LL);
  if ( v4(a1, 2147844096LL, &pv) < 0 || (v5 = sub_18022FEC8((__int64)pv, a2, 0LL), v6 = v5, v5 >= 0) )
    v6 = 0;
  else
    sub_18006CA9C((int)retaddr, 161, (int)"onecoreuap\\internal\\shell\\inc\\private\\storageproviderutils.h", v5);
  if ( pv )
    CoTaskMemFree(pv);
  return v6;
}
