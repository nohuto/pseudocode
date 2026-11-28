/*
 * XREFs of sub_180264BE0 @ 0x180264BE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 *     sub_1800C09A0 @ 0x1800C09A0 (sub_1800C09A0.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18025DAA4 @ 0x18025DAA4 (sub_18025DAA4.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180264BE0(IUnknown *punk, __int64 a2)
{
  int v3; // edi
  WCHAR *v4; // rbx
  HWND phwnd; // [rsp+20h] [rbp-59h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-49h] BYREF
  int v8; // [rsp+A0h] [rbp+27h] BYREF
  IUri *ppURI; // [rsp+A8h] [rbp+2Fh] BYREF
  LPCWSTR pwzURI; // [rsp+B0h] [rbp+37h] BYREF

  pwzURI = 0LL;
  v3 = sub_18025DAA4(a2, punk, &pwzURI);
  v4 = (WCHAR *)pwzURI;
  if ( v3 >= 0 )
  {
    ppURI = 0LL;
    v3 = CreateUri(pwzURI, 0, 0LL, &ppURI);
    if ( v3 >= 0 )
    {
      if ( ((int (__fastcall *)(IUri *, int *))ppURI->lpVtbl[8].QueryInterface)(ppURI, &v8) >= 0
        && (v8 == 2 || v8 == 11) )
      {
        pExecInfo.cbSize = 112;
        memset(&pExecInfo.fMask, 0, 0x6CuLL);
        sub_1800C09A0(punk, &phwnd);
        pExecInfo.hwnd = phwnd;
        pExecInfo.nShow = 1;
        pExecInfo.lpFile = v4;
        pExecInfo.lpClass = L"http";
        pExecInfo.fMask = 1;
        if ( ShellExecuteExW(&pExecInfo) )
          v3 = 0;
        else
          v3 = sub_180036360();
      }
      else
      {
        v3 = -2147024891;
      }
    }
    sub_1800E2310((__int64 *)&ppURI);
  }
  CoTaskMemFree(v4);
  return (unsigned int)v3;
}
