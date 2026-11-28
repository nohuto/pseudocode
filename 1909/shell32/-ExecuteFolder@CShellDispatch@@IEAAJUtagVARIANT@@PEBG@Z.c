/*
 * XREFs of ?ExecuteFolder@CShellDispatch@@IEAAJUtagVARIANT@@PEBG@Z @ 0x180501B40
 * Callers:
 *     ?Explore@CShellDispatch@@UEAAJUtagVARIANT@@@Z @ 0x180501C20 (-Explore@CShellDispatch@@UEAAJUtagVARIANT@@@Z.c)
 *     ?Open@CShellDispatch@@UEAAJUtagVARIANT@@@Z @ 0x180502670 (-Open@CShellDispatch@@UEAAJUtagVARIANT@@@Z.c)
 * Callees:
 *     ShellExecuteExW @ 0x180090E00 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     VariantToIDList @ 0x18053AC24 (VariantToIDList.c)
 */

__int64 __fastcall CShellDispatch::ExecuteFolder(
        CShellDispatch *this,
        struct tagVARIANT *a2,
        const unsigned __int16 *a3)
{
  unsigned int v3; // ebx
  void *v7; // [rsp+20h] [rbp-98h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-88h] BYREF

  v3 = 0;
  if ( *((_DWORD *)this + 4) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    pExecInfo.cbSize = 112;
    memset_0(&pExecInfo.hwnd, 0, 0x68uLL);
    if ( (int)VariantToIDList(a2, &v7) < 0 )
    {
      return 1;
    }
    else
    {
      pExecInfo.lpIDList = v7;
      pExecInfo.fMask = 4;
      pExecInfo.nShow = 1;
      pExecInfo.lpVerb = a3;
      LOBYTE(v3) = !ShellExecuteExW(&pExecInfo);
      CoTaskMemFree(pExecInfo.lpIDList);
    }
  }
  return v3;
}
