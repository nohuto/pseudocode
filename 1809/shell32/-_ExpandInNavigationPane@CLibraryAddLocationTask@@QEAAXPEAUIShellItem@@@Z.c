/*
 * XREFs of ?_ExpandInNavigationPane@CLibraryAddLocationTask@@QEAAXPEAUIShellItem@@@Z @ 0x1804D6DF0
 * Callers:
 *     ?_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ @ 0x1804D6F34 (-_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x18003FE60 (SHGetIDListFromObject.c)
 *     ShellExecuteExW @ 0x180045B90 (ShellExecuteExW.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800B5DFC (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?ExpandLibraryInNavigationPane@@YAXPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1804D3F1C (-ExpandLibraryInNavigationPane@@YAXPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 */

void __fastcall CLibraryAddLocationTask::_ExpandInNavigationPane(CLibraryAddLocationTask *this, struct IShellItem *a2)
{
  CMarshaledInterface *v2; // rcx
  struct IUnknown *v4; // [rsp+20h] [rbp-39h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-31h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-29h] BYREF

  v4 = 0LL;
  v2 = (CLibraryAddLocationTask *)((char *)this + 32);
  if ( *(_QWORD *)v2
    && (CMarshaledInterface::_Unmarshal(v2, &GUID_00000000_0000_0000_c000_000000000046, (void **)&v4, 1), v4) )
  {
    ExpandLibraryInNavigationPane(v4, a2);
    ((void (__fastcall *)(struct IUnknown *))v4->lpVtbl->Release)(v4);
  }
  else if ( SHGetIDListFromObject((IUnknown *)a2, &ppidl) >= 0 )
  {
    pExecInfo.cbSize = 112;
    memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.lpIDList = ppidl;
    pExecInfo.lpVerb = L"explore";
    pExecInfo.fMask = 1048588;
    pExecInfo.nShow = 1;
    ShellExecuteExW(&pExecInfo);
    CoTaskMemFree(ppidl);
  }
}
