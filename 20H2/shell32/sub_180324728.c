/*
 * XREFs of sub_180324728 @ 0x180324728
 * Callers:
 *     sub_180325324 @ 0x180325324 (sub_180325324.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180324728(IUnknown *punk, BOOL fConnect, IUnknown *a3)
{
  HRESULT v6; // ebx
  void (*v7)(void); // rax
  unsigned int *v8; // r8
  __int64 v9; // rax
  HRESULT v10; // eax
  void *v12; // [rsp+30h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-30h] BYREF

  if ( punk[3].lpVtbl )
  {
    if ( IUnknown_QueryService(a3, &CLSID_IWebBrowserApp, &iid, &ppvOut) < 0 )
    {
      v6 = IUnknown_QueryService(a3, &SID_STopLevelBrowser, &stru_180612168, &v12);
      if ( v6 < 0 )
        return (unsigned int)v6;
      v8 = (unsigned int *)&punk[2].lpVtbl + 1;
      v9 = *(_QWORD *)v12;
      if ( fConnect )
        v10 = (*(__int64 (__fastcall **)(void *, unsigned __int64, unsigned int *))(v9 + 72))(
                v12,
                (unsigned __int64)&punk[1] & -(__int64)(punk != 0LL),
                v8);
      else
        v10 = (*(__int64 (__fastcall **)(void *, _QWORD))(v9 + 80))(v12, *v8);
      v6 = v10;
      v7 = *(void (**)(void))(*(_QWORD *)v12 + 16LL);
    }
    else
    {
      v6 = ConnectToConnectionPoint(punk, &stru_180602DC8, fConnect, (IUnknown *)ppvOut, (DWORD *)&punk[2], 0LL);
      v7 = *(void (**)(void))(*(_QWORD *)ppvOut + 16LL);
    }
    v7();
    return (unsigned int)v6;
  }
  return (unsigned int)-2147467259;
}
