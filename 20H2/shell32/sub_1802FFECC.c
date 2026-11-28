/*
 * XREFs of sub_1802FFECC @ 0x1802FFECC
 * Callers:
 *     sub_1802FF0E0 @ 0x1802FF0E0 (sub_1802FF0E0.c)
 *     sub_1802FF170 @ 0x1802FF170 (sub_1802FF170.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802FFECC(IUnknown *a1, _DWORD *a2, __int64 a3)
{
  HRESULT v5; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0;
  *(_OWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  ppvOut = 0LL;
  v5 = IUnknown_QueryService(a1, &guidService, &stru_1805F51B0, &ppvOut);
  if ( v5 >= 0 )
  {
    *a2 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 56LL))(ppvOut);
    v5 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 88LL))(ppvOut, a3);
  }
  sub_1800E2310((__int64 *)&ppvOut);
  return (unsigned int)v5;
}
