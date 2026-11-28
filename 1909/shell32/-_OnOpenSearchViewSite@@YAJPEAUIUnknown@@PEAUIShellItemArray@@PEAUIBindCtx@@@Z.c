/*
 * XREFs of ?_OnOpenSearchViewSite@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18023C9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x18004E364 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
 *     ShellExecuteExW @ 0x180090E00 (ShellExecuteExW.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?GetOpenSearchUrl@@YAJPEAUIShellItemArray@@PEAUIUnknown@@PEAPEAG@Z @ 0x180236060 (-GetOpenSearchUrl@@YAJPEAUIShellItemArray@@PEAUIUnknown@@PEAPEAG@Z.c)
 */

__int64 __fastcall _OnOpenSearchViewSite(struct IUnknown *a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  int OpenSearchUrl; // eax
  WCHAR *v5; // rbx
  HRESULT Uri; // edi
  HWND phwnd; // [rsp+20h] [rbp-59h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-49h] BYREF
  LPCWSTR pwzURI; // [rsp+A0h] [rbp+27h] BYREF
  int v11; // [rsp+A8h] [rbp+2Fh] BYREF

  pwzURI = 0LL;
  OpenSearchUrl = GetOpenSearchUrl(a2, a1, (unsigned __int16 **)&pwzURI);
  v5 = (WCHAR *)pwzURI;
  Uri = OpenSearchUrl;
  if ( OpenSearchUrl >= 0 )
  {
    pwzURI = 0LL;
    Uri = CreateUri(v5, 0, 0LL, (IUri **)&pwzURI);
    if ( Uri >= 0 )
    {
      if ( (*(int (__fastcall **)(LPCWSTR, int *))(*(_QWORD *)pwzURI + 192LL))(pwzURI, &v11) >= 0
        && (v11 == 2 || v11 == 11) )
      {
        pExecInfo.cbSize = 112;
        memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
        GetWindowFromSite(a1, &phwnd);
        pExecInfo.hwnd = phwnd;
        pExecInfo.nShow = 1;
        pExecInfo.fMask = 1;
        pExecInfo.lpClass = L"http";
        pExecInfo.lpFile = v5;
        if ( ShellExecuteExW(&pExecInfo) )
          Uri = 0;
        else
          Uri = ResultFromKnownLastError();
      }
      else
      {
        Uri = -2147024891;
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&pwzURI);
  }
  CoTaskMemFree(v5);
  return (unsigned int)Uri;
}
