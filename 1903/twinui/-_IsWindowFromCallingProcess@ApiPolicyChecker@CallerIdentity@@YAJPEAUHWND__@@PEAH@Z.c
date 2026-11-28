/*
 * XREFs of ?_IsWindowFromCallingProcess@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z @ 0x180432274
 * Callers:
 *     ?IsCallingProcessForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAH@Z @ 0x180431C84 (-IsCallingProcessForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAH@Z.c)
 *     ?IsWindowFromCallingProcessAndVisible@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z @ 0x180431E8C (-IsWindowFromCallingProcessAndVisible@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z.c)
 * Callees:
 *     ?GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z @ 0x1800AD748 (-GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z.c)
 */

__int64 __fastcall CallerIdentity::ApiPolicyChecker::_IsWindowFromCallingProcess(HWND hwnd, int *pfIsCallingProcess)
{
  int v4; // ebx
  int CallingProcessId; // edi
  unsigned int dwCallingProcessId; // [rsp+48h] [rbp+10h] BYREF
  unsigned int dwWindowProcessId; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  *pfIsCallingProcess = 0;
  CallingProcessId = CallerIdentity::GetCallingProcessId(RCC_ASSERT_IF_RUNTIMEBROKER, &dwCallingProcessId);
  if ( CallingProcessId >= 0 )
  {
    GetWindowThreadProcessId(hwnd, &dwWindowProcessId);
    LOBYTE(v4) = dwWindowProcessId == dwCallingProcessId;
    *pfIsCallingProcess = v4;
  }
  return (unsigned int)CallingProcessId;
}
