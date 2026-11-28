/*
 * XREFs of sub_180217390 @ 0x180217390
 * Callers:
 *     sub_180217238 @ 0x180217238 (sub_180217238.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BFF00 @ 0x1801BFF00 (sub_1801BFF00.c)
 */

__int64 __fastcall sub_180217390(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), __int64 a2)
{
  unsigned int v3; // ebx
  int v5; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v6[24]; // [rsp+28h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-28h] BYREF

  v3 = 0;
  if ( (int)sub_1801BFF00(a1, (__int64)v6, &v5, (__int64)&pvar) >= 0 )
  {
    LOBYTE(v3) = (*(unsigned int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a2 + 56LL))(a2, v6) == 0;
    PropVariantClear(&pvar);
  }
  return v3;
}
