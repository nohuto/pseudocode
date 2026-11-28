/*
 * XREFs of sub_1803D1364 @ 0x1803D1364
 * Callers:
 *     sub_1803D0C60 @ 0x1803D0C60 (sub_1803D0C60.c)
 *     sub_1803D0F74 @ 0x1803D0F74 (sub_1803D0F74.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803D1364(__int64 a1, IUnknown *a2, __int64 a3, _QWORD *a4)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  void *v10; // [rsp+28h] [rbp-20h] BYREF

  *a4 = 0LL;
  ppvOut = 0LL;
  v10 = 0LL;
  if ( IUnknown_QueryService(a2, &SID_STopLevelBrowser, &stru_1805FEE50, &v10) < 0 )
    v6 = IUnknown_QueryService(a2, &guidService, &stru_1805F62C0, &ppvOut);
  else
    v6 = (*(__int64 (__fastcall **)(void *, void **))(*(_QWORD *)v10 + 120LL))(v10, &ppvOut);
  v7 = v6;
  if ( v6 >= 0 )
    v7 = (**(__int64 (__fastcall ***)(void *, const IID *, _QWORD *))ppvOut)(ppvOut, &riid, a4);
  sub_1800E2310((__int64 *)&v10);
  sub_1800E2310((__int64 *)&ppvOut);
  return v7;
}
