/*
 * XREFs of ?IsWindowFromCallingProcessAndVisible@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z @ 0x1803FD024
 * Callers:
 *     ?_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x180374B2C (-_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 * Callees:
 *     ?GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z @ 0x1803FB618 (-GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z.c)
 *     ?_IsWindowFromCallingProcess@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z @ 0x1803FD418 (-_IsWindowFromCallingProcess@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CallerIdentity::ApiPolicyChecker::IsWindowFromCallingProcessAndVisible(
        HWND hWnd,
        DWORD *a2,
        int *a3)
{
  int IsWindowFromCallingProcess; // edi
  char *v6; // rbx
  signed int LastError; // eax
  DWORD dwProcessId; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0;
  IsWindowFromCallingProcess = CallerIdentity::ApiPolicyChecker::_IsWindowFromCallingProcess(
                                 hWnd,
                                 (HWND)&dwProcessId,
                                 a3);
  if ( IsWindowFromCallingProcess >= 0 )
  {
    if ( dwProcessId && GetForegroundWindow() == hWnd && IsWindowVisible(hWnd) )
      *a2 = 1;
    if ( !*a2 )
    {
      IsWindowFromCallingProcess = CallerIdentity::GetCallingProcessId(0, &dwProcessId);
      if ( IsWindowFromCallingProcess >= 0 )
      {
        v6 = (char *)OpenProcess(0x400u, 0, dwProcessId);
        if ( v6 )
        {
          IsWindowFromCallingProcess = 0;
        }
        else
        {
          LastError = GetLastError();
          IsWindowFromCallingProcess = LastError;
          if ( LastError > 0 )
            IsWindowFromCallingProcess = (unsigned __int16)LastError | 0x80070000;
          if ( IsWindowFromCallingProcess < 0 )
            goto LABEL_14;
        }
        dwProcessId = 0;
        CheckRemoteDebuggerPresent(v6, (PBOOL)&dwProcessId);
        *a2 = dwProcessId;
LABEL_14:
        if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(v6);
      }
    }
  }
  return (unsigned int)IsWindowFromCallingProcess;
}
