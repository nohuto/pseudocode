/*
 * XREFs of sub_1802EBA2C @ 0x1802EBA2C
 * Callers:
 *     sub_1802EB510 @ 0x1802EB510 (sub_1802EB510.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802EBA2C(IUnknown *a1, _QWORD *a2)
{
  HRESULT v3; // ebx
  void *v4; // rax
  void *ppvOut; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(a1, &stru_180601CA0, &stru_1805F4028, &ppvOut) >= 0
    || (v3 = CoCreateInstance(&stru_1805F4018, 0LL, 1u, &stru_1805F4028, &ppvOut), v3 >= 0) )
  {
    v3 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvOut + 48LL))(ppvOut, 1LL, 4294967294LL);
    if ( v3 >= 0 )
    {
      v4 = ppvOut;
      ppvOut = 0LL;
      *a2 = v4;
    }
  }
  sub_1800E2310((__int64 *)&ppvOut);
  return (unsigned int)v3;
}
