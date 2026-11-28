/*
 * XREFs of sub_18010EEA0 @ 0x18010EEA0
 * Callers:
 *     <none>
 * Callees:
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_18010EEA0(
        __int64 a1,
        const WCHAR *a2,
        const VARIANT *a3,
        const VARIANT *a4,
        VARIANT *varIn,
        __int64 a6)
{
  unsigned int v6; // ebx
  HRESULT v10; // eax
  const WCHAR *lpDirectory; // rdx
  HRESULT v12; // eax
  const WCHAR *lpVerb; // rcx
  unsigned __int16 v14; // cx
  int v15; // ecx
  __int64 v17; // rax
  __int64 v18; // xmm1_8
  PWSTR ppszBuf; // [rsp+20h] [rbp-E0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR v21[128]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR pszBuf[264]; // [rsp+1A0h] [rbp+A0h] BYREF

  v6 = 0;
  if ( *(_DWORD *)(a1 + 16) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    pExecInfo.cbSize = 112;
    memset(&pExecInfo.fMask, 0, 0x6CuLL);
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
    v14 = *(_WORD *)a6;
    if ( *(_WORD *)a6 == 16396 )
    {
      v17 = *(_QWORD *)(a6 + 8);
      v14 = 16396;
      if ( v17 )
      {
        v18 = *(_QWORD *)(v17 + 16);
        *(_OWORD *)a6 = *(_OWORD *)v17;
        *(_QWORD *)(a6 + 16) = v18;
        v14 = *(_WORD *)a6;
      }
    }
    v15 = v14 - 2;
    if ( v15 )
    {
      if ( v15 == 1 )
        pExecInfo.nShow = *(_DWORD *)(a6 + 8);
    }
    else
    {
      pExecInfo.nShow = *(__int16 *)(a6 + 8);
    }
    LOBYTE(v6) = !ShellExecuteExW(&pExecInfo);
    CoTaskMemFree(ppszBuf);
  }
  return v6;
}
