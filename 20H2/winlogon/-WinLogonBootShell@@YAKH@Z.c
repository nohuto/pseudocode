/*
 * XREFs of ?WinLogonBootShell@@YAKH@Z @ 0x1400366C4
 * Callers:
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000D460 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     WinMain @ 0x14000FBC0 (WinMain.c)
 * Callees:
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x1400345A0 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x14003752C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x140038B20 (__security_check_cookie.c)
 *     memset_0 @ 0x14003D946 (memset_0.c)
 *     WPP_SF_d @ 0x1400619E4 (WPP_SF_d.c)
 *     LaunchUmfdHostWithCurrentToken @ 0x14008F578 (LaunchUmfdHostWithCurrentToken.c)
 *     TerminateUmfdHost @ 0x14008F594 (TerminateUmfdHost.c)
 */

__int64 __fastcall WinLogonBootShell(int a1)
{
  NTSTATUS v2; // eax
  unsigned __int32 v3; // r14d
  BOOL v4; // esi
  __int64 result; // rax
  HANDLE EventW; // rax
  BOOL v7; // ebx
  _PROCESS_INFORMATION ProcessInformation; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v9; // [rsp+70h] [rbp-98h]
  ULONG ReturnLength[4]; // [rsp+78h] [rbp-90h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+88h] [rbp-80h] BYREF
  __int128 SystemInformation; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v13; // [rsp+108h] [rbp+0h]
  WCHAR ApplicationName[264]; // [rsp+118h] [rbp+10h] BYREF

  memset_0(ApplicationName, 0, 0x208uLL);
  StartupInfo.cb = 104;
  LODWORD(ProcessInformation.hProcess) = 0;
  StartupInfo.lpReserved = 0LL;
  StartupInfo.lpDesktop = (LPWSTR)L"Default";
  memset(&StartupInfo.lpTitle, 0, 44);
  memset(&StartupInfo.lpReserved2, 0, 32);
  v9 = 0LL;
  SystemInformation = 0LL;
  v13 = 0LL;
  *(_OWORD *)&ProcessInformation.hThread = 0LL;
  v2 = NtQuerySystemInformation(SystemBootEnvironmentInformation, &SystemInformation, 0x20u, ReturnLength);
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
        &WPP_f408bd16c75d38667ca3821272b9bc30_Traceguids,
        (unsigned int)v2);
    }
    v4 = a1 != 0;
  }
  else
  {
    v4 = a1 != 0;
    if ( (BYTE8(v13) & 1) != 0 && StringCchCopyW((unsigned __int16 *)ApplicationName, 0x104uLL, L"bootim.exe") >= 0 )
    {
      if ( CreateProcessW(
             ApplicationName,
             0LL,
             0LL,
             0LL,
             0,
             0x400u,
             0LL,
             0LL,
             &StartupInfo,
             (LPPROCESS_INFORMATION)&ProcessInformation.hThread) )
      {
        if ( !a1 )
        {
          CSession::SwitchDesktop((__int64)qword_1400C7FC0, 2u, 0LL, 0, 0);
          v4 = 1;
        }
        v7 = LaunchUmfdHostWithCurrentToken() != 0;
        WaitForSingleObject(ProcessInformation.hThread, 0xFFFFFFFF);
        GetExitCodeProcess(ProcessInformation.hThread, (LPDWORD)&ProcessInformation);
        CloseHandle(*(HANDLE *)&ProcessInformation.dwProcessId);
        CloseHandle(ProcessInformation.hThread);
        if ( v7 )
          TerminateUmfdHost(1LL);
      }
      else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
             && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 57LL, &WPP_f408bd16c75d38667ca3821272b9bc30_Traceguids, v3);
      }
    }
  }
  result = LODWORD(ProcessInformation.hProcess);
  if ( LODWORD(ProcessInformation.hProcess) != 3010 && LODWORD(ProcessInformation.hProcess) != 641 )
  {
    WinSqmSetDWORD(0LL, 10742LL, LODWORD(ProcessInformation.hProcess));
    result = 0LL;
    LODWORD(ProcessInformation.hProcess) = 0;
  }
  if ( !(_DWORD)result )
  {
    EventW = CreateEventW(0LL, 1, 0, L"Global\\BootShellComplete");
    if ( EventW )
    {
      SetEvent(EventW);
      if ( v4 )
        CSession::SwitchDesktop((__int64)qword_1400C7FC0, 0, 0LL, 0, 0);
      return 0LL;
    }
    result = 14LL;
    LODWORD(ProcessInformation.hProcess) = 14;
  }
  if ( (_DWORD)result == 3010 || (_DWORD)result == 641 )
  {
    HIDWORD(ProcessInformation.hProcess) = 1;
    RtlSetSystemBootStatus(RtlBsdItemBootGood, (char *)&ProcessInformation.hProcess + 4, 4u, 0LL);
    return LODWORD(ProcessInformation.hProcess);
  }
  return result;
}
