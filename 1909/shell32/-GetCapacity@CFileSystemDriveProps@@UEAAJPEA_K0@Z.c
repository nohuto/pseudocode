/*
 * XREFs of ?GetCapacity@CFileSystemDriveProps@@UEAAJPEA_K0@Z @ 0x1802821E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHCreateItemFromParsingName @ 0x18008F050 (SHCreateItemFromParsingName.c)
 *     ??0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z @ 0x1800C5A7C (--0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180199454 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Set@ShellBindContextHelper@wil@@QEAAJPEBGAEBUtagVARIANT@@@Z @ 0x180283184 (-Set@ShellBindContextHelper@wil@@QEAAJPEBGAEBUtagVARIANT@@@Z.c)
 */

__int64 __fastcall CFileSystemDriveProps::GetCapacity(
        CFileSystemDriveProps *this,
        struct IBindCtx *a2,
        ULARGE_INTEGER *a3)
{
  const unsigned __int16 *v6; // rdx
  const WCHAR *v7; // rcx
  HRESULT v8; // eax
  unsigned int LastError; // ebx
  const WCHAR *v10; // rcx
  const char *v11; // r9
  struct tagVARIANT v13; // [rsp+20h] [rbp-50h] BYREF
  void *ppv; // [rsp+38h] [rbp-38h] BYREF
  IBindCtx *pbc; // [rsp+40h] [rbp-30h] BYREF
  ULARGE_INTEGER TotalNumberOfBytes; // [rsp+48h] [rbp-28h] BYREF
  ULARGE_INTEGER FreeBytesAvailableToCaller; // [rsp+50h] [rbp-20h] BYREF
  ULARGE_INTEGER TotalNumberOfFreeBytes; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  a2->lpVtbl = 0LL;
  a3->QuadPart = 0LL;
  wil::ShellBindContextHelper::ShellBindContextHelper(&pbc, a2);
  v13.lVal = 16;
  v13.vt = 19;
  wil::ShellBindContextHelper::Set((wil::ShellBindContextHelper *)&pbc, v6, &v13);
  v7 = (const WCHAR *)*((_QWORD *)this + 1);
  ppv = 0LL;
  v8 = SHCreateItemFromParsingName(v7, pbc, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
  LastError = v8;
  if ( v8 >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, const PROPERTYKEY *, struct IBindCtx *))(*(_QWORD *)ppv + 152LL))(
           ppv,
           &PKEY_FreeSpace,
           a2) < 0
      || (*(int (__fastcall **)(void *, const PROPERTYKEY *, ULARGE_INTEGER *))(*(_QWORD *)ppv + 152LL))(
           ppv,
           &PKEY_Capacity,
           a3) < 0 )
    {
      v10 = (const WCHAR *)*((_QWORD *)this + 1);
      FreeBytesAvailableToCaller.QuadPart = 0LL;
      TotalNumberOfBytes.QuadPart = 0LL;
      TotalNumberOfFreeBytes.QuadPart = 0LL;
      if ( !GetDiskFreeSpaceExW(v10, &FreeBytesAvailableToCaller, &TotalNumberOfBytes, &TotalNumberOfFreeBytes) )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x128,
                      (__int64)"shell\\shell32\\drvx.cpp",
                      v11);
        goto LABEL_9;
      }
      *a3 = TotalNumberOfBytes;
      a2->lpVtbl = (struct IBindCtxVtbl *)FreeBytesAvailableToCaller;
    }
    LastError = 0;
    goto LABEL_9;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x11B,
    (__int64)"shell\\shell32\\drvx.cpp",
    (const char *)(unsigned int)v8);
LABEL_9:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&pbc);
  return LastError;
}
