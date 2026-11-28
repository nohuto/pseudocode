/*
 * XREFs of ??1?$CTSmartObj@PAXV?$CAutoHandle_Policy@PAX@@@@QAE@XZ @ 0x6996EDC0
 * Callers:
 *     ?GetCallingProcessAppId@CallerIdentity@@YGJPAPAG@Z @ 0x69CEB114 (-GetCallingProcessAppId@CallerIdentity@@YGJPAPAG@Z.c)
 *     ?GetCallingProcessId@CallerIdentity@@YGJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAK@Z @ 0x69CEB23E (-GetCallingProcessId@CallerIdentity@@YGJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAK@Z.c)
 *     ?GetImpersonationTokenFromProcess@CallerIdentity@@YGJPAXKPAPAX@Z @ 0x69CEB284 (-GetImpersonationTokenFromProcess@CallerIdentity@@YGJPAXKPAPAX@Z.c)
 *     ?IsCallingProcessAppContainer@CallerIdentity@@YGJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PA_N@Z @ 0x69CEB4DC (-IsCallingProcessAppContainer@CallerIdentity@@YGJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PA_N@Z.c)
 *     ?IsProcessAppContainer@CallerIdentity@@YGJPAXPA_N@Z @ 0x69CEB523 (-IsProcessAppContainer@CallerIdentity@@YGJPAXPA_N@Z.c)
 *     ?GetCoreApplicationForCallingProcess@CallerIdentity@@YGJABU_GUID@@PAPAX@Z @ 0x69CEB661 (-GetCoreApplicationForCallingProcess@CallerIdentity@@YGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x69A2697F (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 */

int __thiscall CTSmartObj<void *,CAutoHandle_Policy<void *>>::~CTSmartObj<void *,CAutoHandle_Policy<void *>>(int *this)
{
  int v1; // edx
  int result; // eax
  void *v3; // edx

  v1 = *this;
  *this = 0;
  result = CAutoHandle_Policy<void *>::IsEmpty(v1);
  if ( !(_BYTE)result )
    return CloseHandle(v3);
  return result;
}
