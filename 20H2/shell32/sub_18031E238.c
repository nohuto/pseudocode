/*
 * XREFs of sub_18031E238 @ 0x18031E238
 * Callers:
 *     sub_18031E36C @ 0x18031E36C (sub_18031E36C.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18031E238(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  HRESULT v5; // ebx
  __int64 (__fastcall ***v6)(_QWORD, _QWORD, _QWORD); // rax
  __int64 (__fastcall ***v8)(_QWORD, const IID *, __int64 *); // [rsp+20h] [rbp-20h] BYREF
  __int64 v9; // [rsp+28h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-10h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  ppvOut = 0LL;
  v5 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &SID_STopLevelBrowser, &stru_1805FEE50, &ppvOut);
  if ( v5 >= 0 )
  {
    v8 = 0LL;
    v5 = (*(__int64 (__fastcall **)(void *, __int64 (__fastcall ****)(_QWORD, const IID *, __int64 *)))(*(_QWORD *)ppvOut + 120LL))(
           ppvOut,
           &v8);
    if ( v5 >= 0 )
    {
      v9 = 0LL;
      v5 = (**v8)(v8, &riid, &v9);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, const IID *, _QWORD *))(*(_QWORD *)v9 + 40LL))(v9, &stru_1805F47A8, a2);
        if ( v5 >= 0 )
        {
          v6 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v8;
          v8 = 0LL;
          *a3 = v6;
        }
      }
      sub_1800E2310(&v9);
    }
    sub_1800E2310((__int64 *)&v8);
  }
  sub_1800E2310((__int64 *)&ppvOut);
  return (unsigned int)v5;
}
