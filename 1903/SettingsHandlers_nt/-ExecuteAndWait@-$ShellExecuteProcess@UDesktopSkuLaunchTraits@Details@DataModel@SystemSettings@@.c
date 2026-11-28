/*
 * XREFs of ?ExecuteAndWait@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800E8984
 * Callers:
 *     ??$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAUHWND__@@PEBG@Z @ 0x1800E7FD0 (--$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@-$ShellExecuteProcess@.c)
 *     ?OpenDialog@CLicensingPage@@QEAAJPEBG0PEAUHWND__@@@Z @ 0x1800F73F0 (-OpenDialog@CLicensingPage@@QEAAJPEBG0PEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800ACD48 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Execute@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800D9670 (-Execute@-$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataMo.c)
 *     ?GracefullyTerminateProcess@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAJK@Z @ 0x1800E9148 (-GracefullyTerminateProcess@-$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@Syst.c)
 */

__int64 __fastcall SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteAndWait(
        __int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  DWORD v5; // esi
  HANDLE Event; // rbx
  const char *v7; // r9
  DWORD ProcessId; // eax
  HANDLE Handles[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD ExitCode; // [rsp+50h] [rbp+8h] BYREF

  *(_DWORD *)(a1 + 4) |= 0x540u;
  *(_DWORD *)(a1 + 48) = 1;
  v2 = SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::Execute((SystemSettings::AdminLauncher::Client *)a1);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      43LL,
      (__int64)"internal\\onecoreuapshell\\inc\\settingexternalflowutilities.h",
      (const char *)(unsigned int)v2);
    return v3;
  }
  v5 = -2147418113;
  if ( *(_QWORD *)(a1 + 104) )
  {
    Event = CreateEventExW(0LL, L"Local\\SystemSettings_DataModel_CloseAdminFlow", 1u, 0x100000u);
    if ( !Event )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x31,
               (__int64)"internal\\onecoreuapshell\\inc\\settingexternalflowutilities.h",
               v7);
    Handles[0] = *(HANDLE *)(a1 + 104);
    Handles[1] = Event;
    if ( WaitForMultipleObjectsEx(2u, Handles, 0, 0xFFFFFFFF, 0) == 1 )
    {
      ProcessId = GetProcessId(*(HANDLE *)(a1 + 104));
      SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::GracefullyTerminateProcess(ProcessId);
      WaitForSingleObject(*(HANDLE *)(a1 + 104), 0xFFFFFFFF);
    }
    if ( GetExitCodeProcess(*(HANDLE *)(a1 + 104), &ExitCode) )
      v5 = ExitCode;
    CloseHandle(*(HANDLE *)(a1 + 104));
    if ( Event != (HANDLE)-1LL )
      CloseHandle(Event);
  }
  return v5;
}
