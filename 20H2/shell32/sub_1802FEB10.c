/*
 * XREFs of sub_1802FEB10 @ 0x1802FEB10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802FEB10(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  HRESULT v5; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  *a4 = 1;
  ppvOut = 0LL;
  v5 = IUnknown_QueryService(*(IUnknown **)(a1 - 8), &guidService, &stru_1805F51B0, &ppvOut);
  if ( v5 >= 0 && (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvOut + 64LL))(ppvOut) )
    *a4 = 0;
  sub_1800E2310((__int64 *)&ppvOut);
  return (unsigned int)v5;
}
