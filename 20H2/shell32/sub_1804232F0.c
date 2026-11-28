/*
 * XREFs of sub_1804232F0 @ 0x1804232F0
 * Callers:
 *     sub_180423190 @ 0x180423190 (sub_180423190.c)
 *     sub_1804231C0 @ 0x1804231C0 (sub_1804231C0.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800D53EC @ 0x1800D53EC (sub_1800D53EC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804232F0(__int64 a1)
{
  IUnknown *v2; // rcx
  int Service; // edi
  __int64 v4; // rdx
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF

  v2 = *(IUnknown **)(a1 + 216);
  if ( v2 )
  {
    if ( IUnknown_QueryService(v2, &CLSID_IWebBrowserApp, &stru_1805FA6B0, (void **)(a1 + 264)) >= 0
      || (Service = IUnknown_QueryService(
                      *(IUnknown **)(a1 + 216),
                      &SID_STopLevelBrowser,
                      &stru_1805FA6B0,
                      (void **)(a1 + 264)),
          Service >= 0) )
    {
      Service = ConnectToConnectionPoint(
                  (IUnknown *)((a1 + 240) & -(__int64)(a1 != 0)),
                  &stru_180602DE8,
                  1,
                  *(IUnknown **)(a1 + 264),
                  (DWORD *)(a1 + 256),
                  0LL);
      if ( Service >= 0 )
      {
        Service = sub_1800D53EC(*(IUnknown **)(a1 + 216), v4, &v6);
        if ( Service >= 0 )
        {
          Service = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v6 + 40LL))(
                      v6,
                      2147991553LL,
                      a1 + 248);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
        }
      }
    }
  }
  else
  {
    Service = ConnectToConnectionPoint(
                (IUnknown *)((a1 + 240) & -(__int64)(a1 != 0)),
                &stru_180602DE8,
                0,
                *(IUnknown **)(a1 + 264),
                (DWORD *)(a1 + 256),
                0LL);
    sub_180071A98((__int64 *)(a1 + 264));
    CoTaskMemFree(*(LPVOID *)(a1 + 248));
    *(_QWORD *)(a1 + 248) = 0LL;
  }
  return (unsigned int)Service;
}
