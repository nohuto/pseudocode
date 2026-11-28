/*
 * XREFs of sub_180263050 @ 0x180263050
 * Callers:
 *     sub_18025EE90 @ 0x18025EE90 (sub_18025EE90.c)
 *     sub_1802647D0 @ 0x1802647D0 (sub_1802647D0.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180263050(IUnknown *a1, __int64 a2)
{
  HRESULT v3; // ebx
  void *v5; // [rsp+30h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-20h] BYREF

  ppvOut = 0LL;
  v3 = IUnknown_QueryService(a1, &guidService, &riid, &ppvOut);
  if ( v3 >= 0 )
  {
    v5 = 0LL;
    v3 = IUnknown_QueryService((IUnknown *)ppvOut, &IID_IShellFolderViewCB, &stru_18060DB80, &v5);
    if ( v3 >= 0 )
      v3 = (*(__int64 (__fastcall **)(void *, __int64, __int64, __int64))(*(_QWORD *)v5 + 24LL))(v5, 33LL, 260LL, a2);
    sub_1800E2310((__int64 *)&v5);
  }
  sub_1800E2310((__int64 *)&ppvOut);
  return (unsigned int)v3;
}
