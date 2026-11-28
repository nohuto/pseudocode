/*
 * XREFs of ?Invoke@CShellExecuteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180173880
 * Callers:
 *     ?Invoke@CRestorePCSettings@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801737D0 (-Invoke@CRestorePCSettings@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@LaunchControlPanelSettingByExecutable@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180185CE0 (-Invoke@LaunchControlPanelSettingByExecutable@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18008DDFC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CShellExecuteSetting::Invoke(
        SystemSettings::DataModel::CShellExecuteSetting *this,
        HWND a2)
{
  __int64 v4; // rcx
  const char *v5; // r9
  __int64 result; // rax
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  try
  {
    pExecInfo.cbSize = 112;
    memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
    v4 = *((_QWORD *)this + 11);
    pExecInfo.lpVerb = *(LPCWSTR *)(v4 + 24);
    pExecInfo.lpFile = *(LPCWSTR *)(v4 + 32);
    pExecInfo.lpParameters = *(LPCWSTR *)(v4 + 40);
    pExecInfo.fMask = *(_DWORD *)(v4 + 48);
    pExecInfo.nShow = 1;
    pExecInfo.hwnd = a2;
    if ( ShellExecuteExW(&pExecInfo) )
      result = 0LL;
    else
      result = wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)0xB48,
                 (__int64)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
                 v5);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           2891LL,
                           (__int64)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
                           v5);
  }
  return result;
}
