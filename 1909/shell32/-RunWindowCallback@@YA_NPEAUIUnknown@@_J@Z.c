/*
 * XREFs of ?RunWindowCallback@@YA_NPEAUIUnknown@@_J@Z @ 0x1804E6F20
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x1800A1290 (SHGetIDListFromObject.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall RunWindowCallback(struct IUnknown *a1, __int64 a2)
{
  char v3; // bl
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-10h] BYREF
  __int64 v6; // [rsp+28h] [rbp-8h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp+20h] BYREF
  void *ppvOut; // [rsp+58h] [rbp+28h] BYREF

  ppvOut = 0LL;
  v3 = 1;
  if ( IUnknown_QueryService(
         a1,
         (const GUID *const)&SID_STopLevelBrowser,
         &GUID_000214e2_0000_0000_c000_000000000046,
         &ppvOut) >= 0 )
  {
    punk = 0LL;
    if ( (*(int (__fastcall **)(void *, IUnknown **))(*(_QWORD *)ppvOut + 120LL))(ppvOut, &punk) >= 0
      && ((int (__fastcall *)(IUnknown *, __int64 *))punk->lpVtbl[1].QueryInterface)(punk, &v6) >= 0
      && SHGetIDListFromObject(punk, &ppidl) >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, LPITEMIDLIST, _QWORD))a2)(v6, ppidl, *(_QWORD *)(a2 + 8));
      CoTaskMemFree(ppidl);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&punk);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvOut);
  return v3;
}
