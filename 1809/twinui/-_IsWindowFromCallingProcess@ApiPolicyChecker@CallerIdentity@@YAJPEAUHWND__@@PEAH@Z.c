/*
 * XREFs of ?_IsWindowFromCallingProcess@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z @ 0x180417724
 * Callers:
 *     ?IsCallingProcessForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAH@Z @ 0x180417134 (-IsCallingProcessForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAH@Z.c)
 *     ?IsWindowFromCallingProcessAndVisible@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z @ 0x18041733C (-IsWindowFromCallingProcessAndVisible@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z.c)
 * Callees:
 *     ?GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z @ 0x1804158FC (-GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z.c)
 */

__int64 __fastcall CallerIdentity::ApiPolicyChecker::_IsWindowFromCallingProcess(HWND hWnd, _DWORD *a2, int *a3)
{
  int v5; // ebx
  int CallingProcessId; // edi
  DWORD v8; // [rsp+48h] [rbp+10h] BYREF
  DWORD dwProcessId; // [rsp+50h] [rbp+18h] BYREF

  v5 = 0;
  *a2 = 0;
  CallingProcessId = CallerIdentity::GetCallingProcessId(0LL, &v8);
  if ( CallingProcessId >= 0 )
  {
    GetWindowThreadProcessId(hWnd, &dwProcessId);
    LOBYTE(v5) = dwProcessId == v8;
    *a2 = v5;
  }
  return (unsigned int)CallingProcessId;
}
