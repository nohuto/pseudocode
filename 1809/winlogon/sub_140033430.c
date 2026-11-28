/*
 * XREFs of sub_140033430 @ 0x140033430
 * Callers:
 *     sub_140014BC0 @ 0x140014BC0 (sub_140014BC0.c)
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 * Callees:
 *     sub_14000B34C @ 0x14000B34C (sub_14000B34C.c)
 *     sub_14000CDD0 @ 0x14000CDD0 (sub_14000CDD0.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     memset @ 0x14003961A (memset.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14007A2D8 @ 0x14007A2D8 (sub_14007A2D8.c)
 */

__int64 __fastcall sub_140033430(int a1)
{
  BOOL v2; // edi
  NTSTATUS v3; // ebx
  HANDLE EventW; // rax
  _QWORD *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rdx
  WCHAR *v9; // rcx
  WCHAR v10; // ax
  WCHAR *v11; // rax
  BOOL v12; // ebx
  DWORD ExitCode; // [rsp+50h] [rbp-B0h] BYREF
  int DataBuffer; // [rsp+54h] [rbp-ACh] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+58h] [rbp-A8h] BYREF
  ULONG ReturnLength[4]; // [rsp+70h] [rbp-90h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+80h] [rbp-80h] BYREF
  _BYTE SystemInformation[32]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR ApplicationName[264]; // [rsp+110h] [rbp+10h] BYREF

  memset(ApplicationName, 0, 0x208uLL);
  ExitCode = 0;
  memset(SystemInformation, 0, sizeof(SystemInformation));
  StartupInfo.cb = 104;
  StartupInfo.lpDesktop = (LPWSTR)L"Default";
  StartupInfo.lpReserved = 0LL;
  memset(&StartupInfo.lpTitle, 0, 44);
  memset(&StartupInfo.lpReserved2, 0, 32);
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  v2 = a1 != 0;
  v3 = NtQuerySystemInformation(SystemBootEnvironmentInformation, SystemInformation, 0x20u, ReturnLength);
  if ( v3 < 0 )
  {
    v6 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 3u )
    {
      v7 = 54LL;
LABEL_14:
      sub_140055C28(v6[2], v7, &unk_140093628, (unsigned int)v3);
    }
  }
  else if ( (SystemInformation[24] & 1) != 0 )
  {
    v8 = 260LL;
    v9 = ApplicationName;
    do
    {
      if ( v8 == -2147483386 )
        break;
      v10 = *(WCHAR *)((char *)v9 + (char *)L"bootim.exe" - (char *)ApplicationName);
      if ( !v10 )
        break;
      *v9++ = v10;
      --v8;
    }
    while ( v8 );
    v11 = v9 - 1;
    if ( v8 )
      v11 = v9;
    *v11 = 0;
    if ( v8 )
    {
      if ( CreateProcessW(ApplicationName, 0LL, 0LL, 0LL, 0, 0x400u, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
      {
        if ( !a1 )
        {
          sub_14000CDD0(qword_1400AAC60, 2, 0LL, 0, 0);
          v2 = 1;
        }
        v12 = sub_14007A2D8() != 0;
        WaitForSingleObject(ProcessInformation.hProcess, 0xFFFFFFFF);
        GetExitCodeProcess(ProcessInformation.hProcess, &ExitCode);
        CloseHandle(ProcessInformation.hThread);
        CloseHandle(ProcessInformation.hProcess);
        if ( v12 )
          sub_14000B34C(1u);
      }
      else
      {
        v6 = off_1400A5178;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 3u )
        {
          v7 = 55LL;
          goto LABEL_14;
        }
      }
    }
  }
  if ( ExitCode == 3010 || ExitCode == 641 )
  {
    DataBuffer = 1;
    RtlSetSystemBootStatus(RtlBsdItemBootGood, &DataBuffer, 4u, 0LL);
    return ExitCode;
  }
  else
  {
    WinSqmSetDWORD(0LL, 10742LL, ExitCode);
    ExitCode = 0;
    EventW = CreateEventW(0LL, 1, 0, L"Global\\BootShellComplete");
    if ( EventW )
    {
      SetEvent(EventW);
      if ( v2 )
        sub_14000CDD0(qword_1400AAC60, 0, 0LL, 0, 0);
      return 0LL;
    }
    else
    {
      return 14LL;
    }
  }
}
