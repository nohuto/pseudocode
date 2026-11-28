/*
 * XREFs of ?WinLogonBootShell@@YAKH@Z @ 0x140034D38
 * Callers:
 *     WinMain @ 0x140022310 (WinMain.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400243A0 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x1400080B0 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     TerminateUmfdHost @ 0x140009500 (TerminateUmfdHost.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140033520 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     memset_0 @ 0x140039A46 (memset_0.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 *     LaunchUmfdHostWithCurrentToken @ 0x140084DDC (LaunchUmfdHostWithCurrentToken.c)
 */

__int64 __fastcall WinLogonBootShell(int a1)
{
  NTSTATUS v2; // eax
  unsigned __int32 v3; // r14d
  BOOL v4; // esi
  __int64 result; // rax
  HANDLE EventW; // rax
  BOOL v7; // ebx
  DWORD ExitCode[2]; // [rsp+58h] [rbp-B0h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+60h] [rbp-A8h] BYREF
  ULONG ReturnLength[4]; // [rsp+78h] [rbp-90h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+88h] [rbp-80h] BYREF
  _BYTE SystemInformation[32]; // [rsp+F8h] [rbp-10h] BYREF
  WCHAR ApplicationName[264]; // [rsp+118h] [rbp+10h] BYREF

  memset_0(ApplicationName, 0, 0x208uLL);
  ExitCode[0] = 0;
  memset_0(SystemInformation, 0, sizeof(SystemInformation));
  StartupInfo.cb = 104;
  StartupInfo.lpDesktop = (LPWSTR)L"Default";
  StartupInfo.lpReserved = 0LL;
  memset(&StartupInfo.lpTitle, 0, 44);
  memset(&StartupInfo.lpReserved2, 0, 32);
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  v2 = NtQuerySystemInformation(SystemBootEnvironmentInformation, SystemInformation, 0x20u, ReturnLength);
  v3 = v2;
  if ( v2 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        56LL,
        &WPP_24b52a13621b3fc32644d12973ce1956_Traceguids,
        (unsigned int)v2);
    }
    v4 = a1 != 0;
  }
  else
  {
    v4 = a1 != 0;
    if ( (SystemInformation[24] & 1) != 0
      && (int)StringCchCopyW((unsigned __int16 *)ApplicationName, 0x104uLL, (size_t *)L"bootim.exe") >= 0 )
    {
      if ( CreateProcessW(ApplicationName, 0LL, 0LL, 0LL, 0, 0x400u, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
      {
        if ( !a1 )
        {
          CSession::SwitchDesktop((__int64)qword_1400B7DE0, 2u, 0LL, 0, 0);
          v4 = 1;
        }
        v7 = LaunchUmfdHostWithCurrentToken() != 0;
        WaitForSingleObject(ProcessInformation.hProcess, 0xFFFFFFFF);
        GetExitCodeProcess(ProcessInformation.hProcess, ExitCode);
        CloseHandle(ProcessInformation.hThread);
        CloseHandle(ProcessInformation.hProcess);
        if ( v7 )
          TerminateUmfdHost(1u);
      }
      else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
             && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 57LL, &WPP_24b52a13621b3fc32644d12973ce1956_Traceguids, v3);
      }
    }
  }
  result = ExitCode[0];
  if ( ExitCode[0] != 3010 && ExitCode[0] != 641 )
  {
    WinSqmSetDWORD(0LL, 10742LL, ExitCode[0]);
    result = 0LL;
    ExitCode[0] = 0;
  }
  if ( !(_DWORD)result )
  {
    EventW = CreateEventW(0LL, 1, 0, L"Global\\BootShellComplete");
    if ( EventW )
    {
      SetEvent(EventW);
      if ( v4 )
        CSession::SwitchDesktop((__int64)qword_1400B7DE0, 0, 0LL, 0, 0);
      return 0LL;
    }
    result = 14LL;
    ExitCode[0] = 14;
  }
  if ( (_DWORD)result == 3010 || (_DWORD)result == 641 )
  {
    ExitCode[1] = 1;
    RtlSetSystemBootStatus(RtlBsdItemBootGood, &ExitCode[1], 4u, 0LL);
    return ExitCode[0];
  }
  return result;
}
