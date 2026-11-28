/*
 * XREFs of ?s_OpenLocation@COpenLocationTask@@SAKPEAX@Z @ 0x1804CB150
 * Callers:
 *     <none>
 * Callees:
 *     ShellExecuteExW @ 0x180045B90 (ShellExecuteExW.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     ?CheckSecurityZoneUrl@@YAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@@Z @ 0x1801BFB44 (-CheckSecurityZoneUrl@@YAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@@Z.c)
 *     ??_GCOpenLocationTask@@QEAAPEAXI@Z @ 0x1804CABD0 (--_GCOpenLocationTask@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall COpenLocationTask::s_OpenLocation(_QWORD *a1, __int64 a2, __int64 a3)
{
  const WCHAR *v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // r8
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-88h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)a1, (__int64)&ShellTask_Library_OpenLocationThread_Start, a3);
  v4 = (const WCHAR *)a1[2];
  memset(&pExecInfo.fMask, 0, 20);
  pExecInfo.cbSize = 112;
  pExecInfo.lpFile = v4;
  *(_OWORD *)&pExecInfo.lpParameters = 0LL;
  pExecInfo.nShow = 1;
  memset_0(&pExecInfo.hInstApp, 0, 0x38uLL);
  if ( *((_DWORD *)a1 + 2) )
  {
    pExecInfo.fMask = 1;
    pExecInfo.lpClass = L"http";
  }
  else if ( (unsigned int)CheckSecurityZoneUrl(v4, 0x1806u, 0, (HWND)*a1, 0LL) )
  {
    goto LABEL_7;
  }
  ShellExecuteExW(&pExecInfo);
LABEL_7:
  COpenLocationTask::`scalar deleting destructor'((COpenLocationTask *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v5, (__int64)&ShellTask_Library_OpenLocationThread_Stop, v6);
  return 0LL;
}
