/*
 * XREFs of sub_1801D2554 @ 0x1801D2554
 * Callers:
 *     sub_1801C8FF0 @ 0x1801C8FF0 (sub_1801C8FF0.c)
 *     sub_1801D2254 @ 0x1801D2254 (sub_1801D2254.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801D2554(__int64 a1, _WORD *a2)
{
  int v3; // ebx
  BSTR bstrString; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  v3 = (*(__int64 (__fastcall **)(__int64, BSTR *))(*(_QWORD *)a1 + 144LL))(a1, &bstrString);
  if ( v3 >= 0 )
  {
    sub_180055790(a2, 260LL, (__int64)bstrString);
    SysFreeString(bstrString);
  }
  return (unsigned int)v3;
}
