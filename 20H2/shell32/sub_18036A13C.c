/*
 * XREFs of sub_18036A13C @ 0x18036A13C
 * Callers:
 *     sub_1800B3150 @ 0x1800B3150 (sub_1800B3150.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180369B1C @ 0x180369B1C (sub_180369B1C.c)
 *     sub_180559A68 @ 0x180559A68 (sub_180559A68.c)
 */

__int64 __fastcall sub_18036A13C(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  if ( (int)sub_180559A68(&v6) < 0 )
  {
    v4 = sub_180369B1C(v3, a2, (__int64)&stru_180605F50, &v6);
    if ( v4 >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v4;
}
