/*
 * XREFs of ?s_OpenLocation@COpenLocationTask@@SAKPEAX@Z @ 0x1804F33F0
 * Callers:
 *     <none>
 * Callees:
 *     ShellExecuteExW @ 0x18005E590 (ShellExecuteExW.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?CheckSecurityZoneUrl@@YAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@@Z @ 0x1801E48D4 (-CheckSecurityZoneUrl@@YAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@@Z.c)
 *     ??_GCOpenLocationTask@@QEAAPEAXI@Z @ 0x1804F2E24 (--_GCOpenLocationTask@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall COpenLocationTask::s_OpenLocation(_QWORD *a1, __int64 a2, __int64 a3)
{
  const WCHAR *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r8
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-39h] BYREF
  struct IUnknown v9; // [rsp+A0h] [rbp+37h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &ShellTask_Library_OpenLocationThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v9);
  memset(&pExecInfo.fMask, 0, 20);
  v4 = (const WCHAR *)a1[2];
  pExecInfo.cbSize = 112;
  pExecInfo.lpFile = v4;
  *(_OWORD *)&pExecInfo.lpParameters = 0LL;
  pExecInfo.nShow = 1;
  memset(&pExecInfo.hInstApp, 0, 56);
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
    McGenEventWrite_EtwEventWriteTransfer(
      v5,
      &ShellTask_Library_OpenLocationThread_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v9);
  return 0LL;
}
