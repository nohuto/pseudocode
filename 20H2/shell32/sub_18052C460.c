/*
 * XREFs of sub_18052C460 @ 0x18052C460
 * Callers:
 *     sub_18052C540 @ 0x18052C540 (sub_18052C540.c)
 *     sub_18052CFA0 @ 0x18052CFA0 (sub_18052CFA0.c)
 * Callees:
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1805660F0 @ 0x1805660F0 (sub_1805660F0.c)
 */

__int64 __fastcall sub_18052C460(__int64 a1, __int64 a2, const WCHAR *a3)
{
  unsigned int v3; // ebx
  void *v7; // [rsp+20h] [rbp-98h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-88h] BYREF

  v3 = 0;
  if ( *(_DWORD *)(a1 + 16) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    pExecInfo.cbSize = 112;
    memset(&pExecInfo.hwnd, 0, 0x68uLL);
    if ( (int)sub_1805660F0(a2, &v7) < 0 )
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
