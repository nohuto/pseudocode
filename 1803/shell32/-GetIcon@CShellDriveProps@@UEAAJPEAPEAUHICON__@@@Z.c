/*
 * XREFs of ?GetIcon@CShellDriveProps@@UEAAJPEAPEAUHICON__@@@Z @ 0x180233560
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x180037EC0 (SHGetIDListFromObject.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHGetFileInfoW @ 0x1800A7578 (SHGetFileInfoW.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 */

__int64 __fastcall CShellDriveProps::GetIcon(CShellDriveProps *this, HICON *a2)
{
  IUnknown *v2; // rcx
  HRESULT v4; // ebx
  LPITEMIDLIST v5; // rdi
  UINT v6; // r9d
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  char v9; // [rsp+40h] [rbp-C0h]
  SHFILEINFOW psfi; // [rsp+50h] [rbp-B0h] BYREF
  LPCWSTR pszPath; // [rsp+310h] [rbp+210h]
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+238h]

  *a2 = 0LL;
  v2 = (IUnknown *)*((_QWORD *)this + 3);
  pszPath = 0LL;
  ppidl = 0LL;
  v9 = 1;
  v4 = SHGetIDListFromObject(v2, &ppidl);
  if ( v9 )
  {
    v5 = ppidl;
    if ( ppidl != (LPITEMIDLIST)pszPath )
    {
      if ( pszPath )
        CoTaskMemFree((LPVOID)pszPath);
      pszPath = &v5->mkid.cb;
    }
  }
  if ( v4 >= 0 )
  {
    memset_0(&psfi, 0, sizeof(psfi));
    if ( SHGetFileInfoW(pszPath, 0, &psfi, v6, 0x128u) )
    {
      v4 = 0;
      *a2 = psfi.hIcon;
    }
    else
    {
      v4 = -2147467259;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x175,
      (__int64)"shell\\shell32\\drvx.cpp",
      (const char *)(unsigned int)v4);
  }
  if ( pszPath )
    CoTaskMemFree((LPVOID)pszPath);
  return (unsigned int)v4;
}
