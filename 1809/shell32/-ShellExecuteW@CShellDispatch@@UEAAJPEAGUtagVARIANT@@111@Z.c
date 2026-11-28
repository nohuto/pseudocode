/*
 * XREFs of ?ShellExecuteW@CShellDispatch@@UEAAJPEAGUtagVARIANT@@111@Z @ 0x18010AF60
 * Callers:
 *     <none>
 * Callees:
 *     ShellExecuteExW @ 0x180045B90 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

__int64 __fastcall CShellDispatch::ShellExecuteW(
        CShellDispatch *this,
        unsigned __int16 *a2,
        struct tagVARIANT *a3,
        struct tagVARIANT *a4,
        struct tagVARIANT *varIn,
        struct tagVARIANT *a6)
{
  unsigned int v9; // edi
  HRESULT v10; // eax
  const WCHAR *lpDirectory; // rdx
  HRESULT v12; // eax
  const WCHAR *lpVerb; // rcx
  VARTYPE vt; // cx
  int v15; // ecx
  int lVal; // eax
  struct tagVARIANT *pvarVal; // rax
  PWSTR ppszBuf; // [rsp+20h] [rbp-E0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR v21[128]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR pszBuf[264]; // [rsp+1A0h] [rbp+A0h] BYREF

  v9 = *((_DWORD *)this + 4) != 0 ? 0x80070005 : 0;
  if ( !*((_DWORD *)this + 4) )
  {
    pExecInfo.cbSize = 112;
    memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.nShow = 1;
    pExecInfo.lpFile = a2;
    VariantToStringAlloc(a3, &ppszBuf);
    pExecInfo.lpParameters = ppszBuf;
    v10 = VariantToString(a4, pszBuf, 0x104u);
    lpDirectory = pszBuf;
    if ( v10 < 0 )
      lpDirectory = pExecInfo.lpDirectory;
    pExecInfo.lpDirectory = lpDirectory;
    v12 = VariantToString(varIn, v21, 0x80u);
    lpVerb = v21;
    if ( v12 < 0 )
      lpVerb = pExecInfo.lpVerb;
    pExecInfo.lpVerb = lpVerb;
    vt = a6->vt;
    if ( a6->vt == 16396 )
    {
      pvarVal = a6->pvarVal;
      vt = 16396;
      if ( pvarVal )
      {
        *a6 = *pvarVal;
        vt = a6->vt;
      }
    }
    v15 = vt - 2;
    if ( v15 )
    {
      if ( v15 != 1 )
      {
LABEL_9:
        v9 = !ShellExecuteExW(&pExecInfo);
        CoTaskMemFree(ppszBuf);
        return v9;
      }
      lVal = a6->lVal;
    }
    else
    {
      lVal = a6->iVal;
    }
    pExecInfo.nShow = lVal;
    goto LABEL_9;
  }
  return v9;
}
