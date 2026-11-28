/*
 * XREFs of ?IsShellExperienceAppId@CallerIdentity@@YA_NPEBG@Z @ 0x18000FAB0
 * Callers:
 *     ?Initialize@CImmersiveSplashScreen@@UEAAJPEBGPEBUtagRECT@@@Z @ 0x18000FB80 (-Initialize@CImmersiveSplashScreen@@UEAAJPEBGPEBUtagRECT@@@Z.c)
 *     ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBG@Z @ 0x180431F98 (-ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

bool __fastcall CallerIdentity::IsShellExperienceAppId(const wchar_t *callerAppId)
{
  bool result; // al
  __int64 v3; // rbx
  const wchar_t *c_rgAllowedCallers[7]; // [rsp+30h] [rbp-48h]

  c_rgAllowedCallers[0] = L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App";
  c_rgAllowedCallers[1] = L"Microsoft.Windows.StartMenuExperienceHost_cw5n1h2txyewy!App";
  c_rgAllowedCallers[2] = L"5b04b775-356b-4aa0-aaf8-6491ffea5602_6f5w9sgpe6vgt!WP";
  c_rgAllowedCallers[3] = L"StartAppVS_xbqbv2ksdy6ng!App";
  c_rgAllowedCallers[4] = L"Microsoft.Windows.Cortana_cw5n1h2txyewy!ppleae38af2e007f4358a809ac99a64a67c1";
  c_rgAllowedCallers[5] = L"Microsoft.Cortana_8wekyb3d8bbwe!ppleae38af2e007f4358a809ac99a64a67c1";
  c_rgAllowedCallers[6] = L"HoloShell_cw5n1h2txyewy!HoloShell";
  result = 0;
  v3 = 0LL;
  do
  {
    if ( (unsigned int)v3 >= 7 )
      break;
    result = CompareStringOrdinal(c_rgAllowedCallers[v3], -1, callerAppId, -1, 1) == 2;
    v3 = (unsigned int)(v3 + 1);
  }
  while ( !result );
  return result;
}
