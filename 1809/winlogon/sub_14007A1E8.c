/*
 * XREFs of sub_14007A1E8 @ 0x14007A1E8
 * Callers:
 *     sub_14007A2D8 @ 0x14007A2D8 (sub_14007A2D8.c)
 * Callees:
 *     sub_14000B3D0 @ 0x14000B3D0 (sub_14000B3D0.c)
 *     sub_14000B430 @ 0x14000B430 (sub_14000B430.c)
 *     memset @ 0x14003961A (memset.c)
 */

__int64 sub_14007A1E8()
{
  _PROCESS_INFORMATION ProcessInformation; // [rsp+50h] [rbp-49h] BYREF
  __int64 v2; // [rsp+68h] [rbp-31h]
  HANDLE hProcess; // [rsp+70h] [rbp-29h]
  _STARTUPINFOW StartupInfo; // [rsp+80h] [rbp-19h] BYREF

  memset(&StartupInfo, 0, sizeof(StartupInfo));
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  if ( !sub_14000B430() )
    return 0LL;
  StartupInfo.cb = 104;
  StartupInfo.lpDesktop = (LPWSTR)L"Winsta0\\Default";
  if ( !CreateProcessW(L"fontdrvhost.exe", 0LL, 0LL, 0LL, 0, 0x404u, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
    return 0LL;
  v2 = 0LL;
  hProcess = ProcessInformation.hProcess;
  sub_14000B3D0();
  ResumeThread(ProcessInformation.hThread);
  if ( ProcessInformation.hThread )
  {
    CloseHandle(ProcessInformation.hThread);
    ProcessInformation.hThread = 0LL;
  }
  if ( ProcessInformation.hProcess )
    CloseHandle(ProcessInformation.hProcess);
  return 1LL;
}
