/*
 * XREFs of ?RestoreItem@CRecycleBinManager@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z @ 0x18036A730
 * Callers:
 *     ?RestoreItems@CRecycleBinManager@@UEAAJPEAUIShellItemArray@@PEAUIFileOperation@@@Z @ 0x18036A7F0 (-RestoreItems@CRecycleBinManager@@UEAAJPEAUIShellItemArray@@PEAUIFileOperation@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z @ 0x180052070 (-_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRecycleBinManager::RestoreItem(LPCWSTR *this, struct IShellItem *a2, struct IFileOperation *a3)
{
  int v6; // ebx
  struct IRecycleBin *v8; // [rsp+20h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-30h] BYREF

  v6 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a2->lpVtbl->GetDisplayName)(
         a2,
         2147647488LL,
         &pv);
  if ( v6 >= 0 )
  {
    v8 = 0LL;
    v6 = CRecycleBinManager::_DiscoverRecycleBin(this, (const unsigned __int16 *)pv, &v8);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(struct IRecycleBin *, struct IShellItem *, struct IFileOperation *))(*(_QWORD *)v8 + 104LL))(
             v8,
             a2,
             a3);
    CoTaskMemFree(pv);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v8);
  }
  return (unsigned int)v6;
}
