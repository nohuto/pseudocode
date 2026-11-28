/*
 * XREFs of sub_180433530 @ 0x180433530
 * Callers:
 *     sub_180432F7C @ 0x180432F7C (sub_180432F7C.c)
 *     sub_1804330A8 @ 0x1804330A8 (sub_1804330A8.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_18005F7B0 @ 0x18005F7B0 (sub_18005F7B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EAD80 @ 0x1801EAD80 (sub_1801EAD80.c)
 */

__int64 __fastcall sub_180433530(
        IUnknown *punkSite,
        __int64 (__fastcall ***a2)(_QWORD, __int64, _QWORD *),
        int a3,
        __int64 a4,
        _QWORD *a5)
{
  HRESULT v9; // ebx
  IUnknown *v10; // r8
  HRESULT v11; // eax
  IUnknown *v13; // [rsp+20h] [rbp-48h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-40h] BYREF
  __int64 v15; // [rsp+30h] [rbp-38h] BYREF

  *a5 = 0LL;
  v9 = IUnknown_QueryService((IUnknown *)punkSite[69].lpVtbl, &stru_180601830, &stru_180644288, &ppvOut);
  if ( v9 < 0 )
    return (unsigned int)(**a2)(a2, a4, a5);
  v10 = 0LL;
  v13 = 0LL;
  if ( !a3 )
  {
    v11 = sub_18005F7B0(punkSite, 1, &stru_1805F6608, &v13);
    v10 = v13;
    v9 = v11;
  }
  if ( v9 >= 0 )
  {
    sub_1801EAD80(
      (__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))ppvOut,
      (__int64)punkSite[90].lpVtbl,
      (__int64)v10,
      0LL);
    v9 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64 *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2, &v15);
    if ( v9 >= 0 )
    {
      v9 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v15)(v15, a4, a5);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    sub_1800444F8((__int64 *)&v13);
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  if ( v9 < 0 )
    return (unsigned int)(**a2)(a2, a4, a5);
  return (unsigned int)v9;
}
