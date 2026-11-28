/*
 * XREFs of sub_18025899C @ 0x18025899C
 * Callers:
 *     DllInstall @ 0x1802591B0 (DllInstall.c)
 * Callees:
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     SHGetPathFromIDListEx @ 0x1800ADEA0 (SHGetPathFromIDListEx.c)
 *     SHCloneSpecialIDList @ 0x1800C5810 (SHCloneSpecialIDList.c)
 *     SHELL32_757 @ 0x180105860 (SHELL32_757.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     Win32DeleteFile_0 @ 0x1801B516C (Win32DeleteFile_0.c)
 */

void sub_18025899C()
{
  ITEMIDLIST *v0; // rbx
  unsigned int DriveNumberW; // eax
  unsigned int v2; // eax
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v6; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v7; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v8[8]; // [rsp+68h] [rbp-98h] BYREF
  WCHAR pszPath[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR v10[264]; // [rsp+280h] [rbp+180h] BYREF

  v0 = SHCloneSpecialIDList(0LL, 9, 1);
  if ( v0 )
  {
    if ( SHBindToObject(0LL, v0, 0LL, &stru_1805F47A8, &ppv) >= 0 )
    {
      if ( !(*(unsigned int (__fastcall **)(void *, _QWORD, __int64, __int64 *))(*(_QWORD *)ppv + 32LL))(
              ppv,
              0LL,
              64LL,
              &v6) )
      {
        while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, _BYTE *))(*(_QWORD *)v6 + 24LL))(
                   v6,
                   1LL,
                   &pv,
                   v8) )
        {
          if ( (*(int (__fastcall **)(void *, _QWORD, __int64, LPVOID *, const IID *, _QWORD, __int64 *))(*(_QWORD *)ppv + 80LL))(
                 ppv,
                 0LL,
                 1LL,
                 &pv,
                 &stru_1805F6628,
                 0LL,
                 &v7) >= 0
            && (*(int (__fastcall **)(__int64, LPCITEMIDLIST *))(*(_QWORD *)v7 + 32LL))(v7, &pidl) >= 0 )
          {
            if ( SHGetPathFromIDListEx(pidl, pszPath, 0x104u, 2) )
            {
              if ( PathIsRootW(pszPath) )
              {
                DriveNumberW = PathGetDriveNumberW(pszPath);
                if ( (unsigned int)SHCORE_174(DriveNumberW) == 2
                  || (v2 = PathGetDriveNumberW(pszPath), (unsigned int)SHCORE_174(v2) == 1) )
                {
                  if ( (int)SHELL32_757((__int64)ppv, (__int64)pv, 0x8000LL, v10, 0x104u) >= 0 )
                    Win32DeleteFile_0(v10);
                }
              }
            }
            CoTaskMemFree((LPVOID)pidl);
          }
          CoTaskMemFree(pv);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree(v0);
  }
}
