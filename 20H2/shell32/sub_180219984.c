/*
 * XREFs of sub_180219984 @ 0x180219984
 * Callers:
 *     sub_18020E2AC @ 0x18020E2AC (sub_18020E2AC.c)
 *     sub_1802785A8 @ 0x1802785A8 (sub_1802785A8.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180219984(__int64 a1, __int64 a2, __int64 a3, _WORD *a4)
{
  unsigned int v5; // ebx
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF

  v5 = 0;
  if ( (*(int (__fastcall **)(__int64, __int64, __int64, _QWORD, int, LPVOID *))(*(_QWORD *)a1 + 48LL))(
         a1,
         a2,
         a3,
         0LL,
         2,
         &pv) >= 0 )
  {
    LOBYTE(v5) = (int)sub_180055790(a4, 260LL, (__int64)pv) >= 0;
    CoTaskMemFree(pv);
  }
  return v5;
}
