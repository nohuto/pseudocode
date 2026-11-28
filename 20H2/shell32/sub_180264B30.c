/*
 * XREFs of sub_180264B30 @ 0x180264B30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180264B30(IUnknown *a1)
{
  HRESULT v1; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  ppvOut = 0LL;
  v1 = IUnknown_QueryService(a1, &guidService, &stru_1805FC460, &ppvOut);
  if ( v1 >= 0 )
    v1 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 224LL))(ppvOut, 2LL);
  sub_1800E2310((__int64 *)&ppvOut);
  return (unsigned int)v1;
}
