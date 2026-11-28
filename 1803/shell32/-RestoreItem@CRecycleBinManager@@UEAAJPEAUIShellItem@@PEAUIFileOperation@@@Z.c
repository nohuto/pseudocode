/*
 * XREFs of ?RestoreItem@CRecycleBinManager@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z @ 0x180307E00
 * Callers:
 *     ?RestoreItems@CRecycleBinManager@@UEAAJPEAUIShellItemArray@@PEAUIFileOperation@@@Z @ 0x180307EB0 (-RestoreItems@CRecycleBinManager@@UEAAJPEAUIShellItemArray@@PEAUIFileOperation@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z @ 0x180061340 (-_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRecycleBinManager::RestoreItem(
        CRecycleBinManager *this,
        struct IShellItem *a2,
        struct IFileOperation *a3)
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
    v6 = CRecycleBinManager::_DiscoverRecycleBin(this, (WCHAR *)pv, &v8);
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
