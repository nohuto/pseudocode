/*
 * XREFs of ?ExecuteAndWait@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18007CA00
 * Callers:
 *     ??$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAUHWND__@@PEBG@Z @ 0x18007CF9C (--$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@-$ShellExecuteProcess@.c)
 *     ?OpenModelDialog@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEBG0PEAUHWND__@@@Z @ 0x18008257C (-OpenModelDialog@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEBG0PEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000E32C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Execute@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180060A44 (-Execute@-$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataMo.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x18007D4C4 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteAndWait(
        __int64 a1,
        struct _SHELLEXECUTEINFOW *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  DWORD v6; // esi
  HANDLE Event; // rbx
  const char *v8; // r9
  void *v9; // rcx
  DWORD LastError; // eax
  const char *v11; // [rsp+28h] [rbp-28h]
  HANDLE Handles[2]; // [rsp+30h] [rbp-20h] BYREF
  LPARAM lParam[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  DWORD ExitCode; // [rsp+70h] [rbp+20h] BYREF
  HWND hWnd; // [rsp+78h] [rbp+28h] BYREF

  *(_DWORD *)(a1 + 4) |= 0x540u;
  *(_DWORD *)(a1 + 48) = 1;
  v3 = SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::Execute(
         (SystemSettings::AdminLauncher::Client *)a1,
         a2);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B,
      (__int64)"onecoreuap\\internal\\shell\\inc\\SettingExternalFlowUtilities.h",
      (const char *)(unsigned int)v3);
    return v4;
  }
  v6 = -2147418113;
  if ( *(_QWORD *)(a1 + 104) )
  {
    Event = CreateEventExW(0LL, L"Local\\SystemSettings_DataModel_CloseAdminFlow", 1u, 0x100000u);
    if ( !Event )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x31,
               (__int64)"onecoreuap\\internal\\shell\\inc\\SettingExternalFlowUtilities.h",
               v8);
    Handles[0] = *(HANDLE *)(a1 + 104);
    Handles[1] = Event;
    if ( WaitForMultipleObjectsEx(2u, Handles, 0, 0xFFFFFFFF, 0) == 1 )
    {
      v9 = *(void **)(a1 + 104);
      hWnd = 0LL;
      lParam[0] = (LPARAM)&hWnd;
      LODWORD(lParam[1]) = GetProcessId(v9);
      SetLastError(0);
      if ( EnumWindows(
             SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::StaticCallbackHelper<_lambda_f7de781bee7f4cacf0dda90014912c9b_>::Callback,
             (LPARAM)lParam)
        || (LastError = GetLastError()) == 0 )
      {
        if ( hWnd )
          SendMessageW(hWnd, 0x10u, 0LL, 0LL);
      }
      else
      {
        wil::details::in1diag3::Return_Win32Msg(
          retaddr,
          (void *)0x84,
          (unsigned int)"onecoreuap\\internal\\shell\\inc\\SettingExternalFlowUtilities.h",
          (const char *)LastError,
          (unsigned int)"EnumWindows",
          v11);
      }
      WaitForSingleObject(*(HANDLE *)(a1 + 104), 0xFFFFFFFF);
    }
    if ( GetExitCodeProcess(*(HANDLE *)(a1 + 104), &ExitCode) )
      v6 = ExitCode;
    CloseHandle(*(HANDLE *)(a1 + 104));
    if ( Event != (HANDLE)-1LL )
      CloseHandle(Event);
  }
  return v6;
}
