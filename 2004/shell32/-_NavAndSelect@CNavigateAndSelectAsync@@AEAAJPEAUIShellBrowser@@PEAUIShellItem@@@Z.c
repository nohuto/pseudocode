/*
 * XREFs of ?_NavAndSelect@CNavigateAndSelectAsync@@AEAAJPEAUIShellBrowser@@PEAUIShellItem@@@Z @ 0x180324914
 * Callers:
 *     ?_InvokeThreadProc@CNavigateAndSelectAsync@@AEAAJXZ @ 0x18032486C (-_InvokeThreadProc@CNavigateAndSelectAsync@@AEAAJXZ.c)
 * Callees:
 *     ILFindLastID @ 0x180067380 (ILFindLastID.c)
 *     SHGetIDListFromObject @ 0x180067E40 (SHGetIDListFromObject.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18009D8CC (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ILRemoveLastID @ 0x1800BDF20 (ILRemoveLastID.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?Connect@CWaitForNavigateComplete@@QEAAJHPEAUIShellBrowser@@@Z @ 0x180323D18 (-Connect@CWaitForNavigateComplete@@QEAAJHPEAUIShellBrowser@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CNavigateAndSelectAsync::_NavAndSelect(CNavigateAndSelectAsync *this, IUnknown *a2, IUnknown *a3)
{
  HRESULT v5; // ebx
  const struct _ITEMIDLIST_RELATIVE *ID; // rax
  LPVOID pv; // [rsp+30h] [rbp-50h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-48h] BYREF
  DWORD dwindex[2]; // [rsp+40h] [rbp-40h] BYREF
  IUnknown punk; // [rsp+48h] [rbp-38h] BYREF
  void **v12; // [rsp+50h] [rbp-30h]
  int v13; // [rsp+58h] [rbp-28h]
  int v14; // [rsp+5Ch] [rbp-24h]
  HANDLE pHandles; // [rsp+60h] [rbp-20h] BYREF
  __int64 v16; // [rsp+68h] [rbp-18h]

  punk.lpVtbl = (struct IUnknownVtbl *)&CWaitForNavigateComplete::`vftable'{for `DWebBrowserEvents'};
  v12 = &CWaitForNavigateComplete::`vftable'{for `IExplorerBrowserEvents'};
  v13 = 0;
  v14 = 0;
  pHandles = CreateEventW(0LL, 1, 0, 0LL);
  v16 = 0LL;
  v5 = CWaitForNavigateComplete::Connect(&punk, 1, a2);
  if ( v5 >= 0 )
  {
    v5 = SHGetIDListFromObject(a3, &ppidl);
    if ( v5 >= 0 )
    {
      ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(ppidl);
      v5 = SHILCloneFirst(ID, (struct _ITEMID_CHILD **)&pv);
      if ( v5 >= 0 )
      {
        ILRemoveLastID(ppidl);
        v5 = ((__int64 (__fastcall *)(IUnknown *, LPITEMIDLIST, __int64))a2->lpVtbl[3].Release)(a2, ppidl, 1LL);
        if ( v5 >= 0 )
        {
          v5 = CoWaitForMultipleHandles(0, 0x2710u, 1u, &pHandles, dwindex);
          if ( v5 >= 0 )
          {
            v5 = ((__int64 (__fastcall *)(IUnknown *, DWORD *))a2->lpVtbl[5].QueryInterface)(a2, dwindex);
            if ( v5 >= 0 )
            {
              v5 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, __int64))(**(_QWORD **)dwindex + 112LL))(
                     *(_QWORD *)dwindex,
                     pv,
                     29LL);
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)dwindex + 16LL))(*(_QWORD *)dwindex);
            }
          }
        }
        CoTaskMemFree(pv);
      }
      CoTaskMemFree(ppidl);
    }
    CWaitForNavigateComplete::Connect(&punk, 0, a2);
  }
  punk.lpVtbl = (struct IUnknownVtbl *)&CWaitForNavigateComplete::`vftable'{for `DWebBrowserEvents'};
  v12 = &CWaitForNavigateComplete::`vftable'{for `IExplorerBrowserEvents'};
  if ( pHandles )
    CloseHandle(pHandles);
  if ( v16 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  return (unsigned int)v5;
}
