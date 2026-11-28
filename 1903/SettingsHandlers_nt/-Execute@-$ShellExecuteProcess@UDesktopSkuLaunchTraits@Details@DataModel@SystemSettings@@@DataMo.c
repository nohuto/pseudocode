/*
 * XREFs of ?Execute@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800D9670
 * Callers:
 *     ??$ExecuteFlow@UAdminFlowTraits@Details@DataModel@SystemSettings@@@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAUHWND__@@PEBG@Z @ 0x180037540 (--$ExecuteFlow@UAdminFlowTraits@Details@DataModel@SystemSettings@@@-$ShellExecuteProcess@UDeskto.c)
 *     ?ExecuteAndWait@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800E8984 (-ExecuteAndWait@-$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DoShellExecute@Client@AdminLauncher@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800D95DC (-DoShellExecute@Client@AdminLauncher@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x1800DAE28 (-IsPPIEdition@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::Execute(
        SystemSettings::AdminLauncher::Client *this)
{
  HINSTANCE *v2; // rdx
  int v3; // ebx
  signed int LastError; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( IsPPIEdition() )
  {
    v3 = SystemSettings::AdminLauncher::Client::DoShellExecute(this, v2);
  }
  else
  {
    if ( ShellExecuteExW((SHELLEXECUTEINFOW *)this) )
      return 0LL;
    LastError = GetLastError();
    v3 = LastError;
    if ( LastError > 0 )
      v3 = (unsigned __int16)LastError | 0x80070000;
  }
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      33LL,
      (__int64)"internal\\onecoreuapshell\\inc\\settingexternalflowutilities.h",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  return 0LL;
}
