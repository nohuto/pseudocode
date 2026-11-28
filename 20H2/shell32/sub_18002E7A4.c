/*
 * XREFs of sub_18002E7A4 @ 0x18002E7A4
 * Callers:
 *     sub_18002E5C0 @ 0x18002E5C0 (sub_18002E5C0.c)
 *     sub_180261A40 @ 0x180261A40 (sub_180261A40.c)
 * Callees:
 *     sub_18002E810 @ 0x18002E810 (sub_18002E810.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18002E7A4(__int64 a1)
{
  unsigned int v1; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a1 + 40LL))(a1, 2147844096LL, &pv) >= 0 )
  {
    v1 = sub_18002E810((LPCWSTR)pv);
    CoTaskMemFree(pv);
  }
  return v1;
}
