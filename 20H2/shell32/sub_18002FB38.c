/*
 * XREFs of sub_18002FB38 @ 0x18002FB38
 * Callers:
 *     sub_18002FA90 @ 0x18002FA90 (sub_18002FA90.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18002FB38(__int64 a1, int a2)
{
  HRESULT v3; // esi
  _QWORD *v5; // rbx
  IUnknown *punkTarget; // [rsp+30h] [rbp-28h] BYREF
  void *v7; // [rsp+38h] [rbp-20h] BYREF

  if ( a2 )
  {
    v7 = 0LL;
    v3 = IUnknown_QueryService(*(IUnknown **)(a1 + 216), &guidService, &stru_1805F62C0, &v7);
    if ( v3 >= 0 )
    {
      punkTarget = 0LL;
      v3 = (*(__int64 (__fastcall **)(void *, _QWORD, const IID *, IUnknown **))(*(_QWORD *)v7 + 120LL))(
             v7,
             0LL,
             &stru_1805F6200,
             &punkTarget);
      if ( v3 >= 0 )
      {
        v3 = ConnectToConnectionPoint(
               (IUnknown *)((a1 + 224) & -(__int64)(a1 != 0)),
               &riidEvent,
               1,
               punkTarget,
               (DWORD *)(a1 + 316),
               0LL);
        if ( v3 >= 0 )
          IUnknown_Set((IUnknown **)(a1 + 320), punkTarget);
      }
      sub_1800E2310(&punkTarget);
    }
    sub_1800E2310(&v7);
  }
  else
  {
    v5 = (_QWORD *)(a1 + 320);
    v3 = ConnectToConnectionPoint(
           (IUnknown *)((a1 + 224) & -(__int64)(a1 != 0)),
           &riidEvent,
           0,
           *(IUnknown **)(a1 + 320),
           (DWORD *)(a1 + 316),
           0LL);
    sub_180071A98(v5);
    *v5 = 0LL;
  }
  return (unsigned int)v3;
}
