/*
 * XREFs of ?Invoke@CHistoryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1801E8BD0
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     SHGetIDListFromObject @ 0x180037EC0 (SHGetIDListFromObject.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ShellExecuteExW @ 0x180057C50 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CHistoryCommand::Invoke(CHistoryCommand *this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  HRESULT Error; // ebx
  LPITEMIDLIST v4; // rcx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-39h] BYREF
  LPITEMIDLIST ppidl; // [rsp+90h] [rbp+37h] BYREF
  IUnknown *punk; // [rsp+98h] [rbp+3Fh] BYREF

  punk = 0LL;
  Error = -2147024809;
  if ( a2 )
  {
    Error = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, IUnknown **))a2->lpVtbl->GetItemAt)(
              a2,
              0LL,
              &punk);
    if ( Error >= 0 )
    {
      ppidl = 0LL;
      Error = SHGetIDListFromObject(punk, &ppidl);
      if ( Error >= 0 )
      {
        pExecInfo.hwnd = 0LL;
        pExecInfo.lpFile = 0LL;
        pExecInfo.lpDirectory = 0LL;
        pExecInfo.hInstApp = 0LL;
        memset(&pExecInfo.lpClass, 0, 20);
        pExecInfo.lpVerb = L"properties";
        pExecInfo.lpParameters = L"Previous Versions";
        pExecInfo.lpIDList = ppidl;
        pExecInfo.cbSize = 112;
        pExecInfo.fMask = 12;
        pExecInfo.nShow = 1;
        *(_OWORD *)&pExecInfo.hIcon = 0LL;
        if ( !ShellExecuteExW(&pExecInfo) )
          Error = ResultFromKnownLastError();
      }
      v4 = ppidl;
      ppidl = 0LL;
      CoTaskMemFree(v4);
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&punk);
  return (unsigned int)Error;
}
