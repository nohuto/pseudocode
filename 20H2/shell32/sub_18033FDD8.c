/*
 * XREFs of sub_18033FDD8 @ 0x18033FDD8
 * Callers:
 *     sub_18001E430 @ 0x18001E430 (sub_18001E430.c)
 *     sub_18033FC20 @ 0x18033FC20 (sub_18033FC20.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18033FDD8(__int64 a1, __int64 *a2)
{
  int v4; // ebx
  LPVOID pv; // [rsp+28h] [rbp-20h] BYREF

  pv = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)*a2 + 40LL))(*a2, 2147844096LL, &pv);
  if ( v4 >= 0 )
  {
    v4 = sub_180055790((_WORD *)(a1 + 104), 260LL, (__int64)pv);
    CoTaskMemFree(pv);
  }
  sub_18001DEC0(a2);
  return (unsigned int)v4;
}
