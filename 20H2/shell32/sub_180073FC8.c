/*
 * XREFs of sub_180073FC8 @ 0x180073FC8
 * Callers:
 *     sub_180073EA0 @ 0x180073EA0 (sub_180073EA0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180073FC8(__int64 a1, BOOL a2)
{
  __int64 *v4; // rbx
  HRESULT Service; // r14d
  IUnknown **v7; // rdi
  void *v8; // rbx
  int (__fastcall *v9)(void *, void *, __int64 *); // rdi
  int (__fastcall ***v10)(_QWORD, void *, __int64 *); // rdi
  int (__fastcall *v11)(_QWORD, void *, __int64 *); // rbx
  __int64 v12; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-10h] BYREF

  if ( a2 )
  {
    if ( *(_QWORD *)(a1 + 416) )
    {
      v7 = (IUnknown **)(a1 + 464);
      if ( IUnknown_QueryService(*(IUnknown **)(a1 + 448), &CLSID_IWebBrowserApp, &stru_1805FA6B0, (void **)(a1 + 464)) >= 0
        || (Service = IUnknown_QueryService(
                        *(IUnknown **)(a1 + 448),
                        &SID_STopLevelBrowser,
                        &stru_1805FA6B0,
                        (void **)v7),
            Service >= 0) )
      {
        Service = ConnectToConnectionPoint(
                    (IUnknown *)((a1 + 392) & -(__int64)(a1 != 0)),
                    &stru_180602DE8,
                    a2,
                    *v7,
                    (DWORD *)(a1 + 440),
                    0LL);
      }
    }
    else
    {
      Service = -2147467259;
    }
  }
  else
  {
    v4 = (__int64 *)(a1 + 464);
    Service = ConnectToConnectionPoint(
                (IUnknown *)((a1 + 392) & -(__int64)(a1 != 0)),
                &stru_180602DE8,
                0,
                *(IUnknown **)(a1 + 464),
                (DWORD *)(a1 + 440),
                0LL);
    sub_180071A98(v4);
  }
  ppvOut = 0LL;
  if ( *(_QWORD *)(a1 + 416) )
  {
    sub_18001DEC0((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(*(IUnknown **)(a1 + 448), &stru_1805F6420, &stru_1805F6420, &ppvOut) >= 0 )
    {
      v13 = 0LL;
      v8 = ppvOut;
      v9 = **(int (__fastcall ***)(void *, void *, __int64 *))ppvOut;
      sub_18001D3AC(&v13);
      if ( v9(v8, &unk_1805FCE68, &v13) >= 0 )
      {
        v12 = 0LL;
        v10 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 416);
        v11 = **v10;
        sub_18001D3AC(&v12);
        if ( v11(v10, &unk_1805FABC0, &v12) >= 0 )
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 24LL))(v12, v13);
        sub_18001D3AC(&v12);
      }
      sub_18001D3AC(&v13);
    }
  }
  sub_18001DEC0((__int64 *)&ppvOut);
  return (unsigned int)Service;
}
