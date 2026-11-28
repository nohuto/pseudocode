/*
 * XREFs of ?get_IsApplicable@DevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@UEAAJPEAE@Z @ 0x1801C6C00
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800200D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::PenSettings::DevicesPenEnablePenWorkspaceAboveLock::get_IsApplicable(
        SystemSettings::PenSettings::DevicesPenEnablePenWorkspaceAboveLock *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v4; // bl
  int PolicyInt; // eax
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+30h] [rbp+8h] BYREF

  v4 = 1;
  v8 = 1;
  PolicyInt = PolicyManager_GetPolicyInt(L"WindowsInkWorkspace", L"AllowWindowsInkWorkspace", &v8);
  if ( PolicyInt < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      294LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
      (const char *)(unsigned int)PolicyInt);
  if ( *((_DWORD *)this + 60) != 5 || v8 <= 1 )
    v4 = 0;
  result = 0LL;
  *a2 = v4;
  return result;
}
