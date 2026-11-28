/*
 * XREFs of ?IsApplicationInteractive@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x180431C24
 * Callers:
 *     ?DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YA_NW4LaunchRequirement@12@PEBGPEAUHWND__@@@Z @ 0x1804318BC (-DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YA_NW4LaunchRequirement@12@PEBGPE.c)
 * Callees:
 *     CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_66c33cbe5bd20407278e6b687b296685___ @ 0x180431328 (CallerIdentity--ApiPolicyChecker--_ForEachApplicationByAppID__lambda_66c33cbe5bd20407278e6b687b2.c)
 *     ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x180431AC8 (-IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CallerIdentity::ApiPolicyChecker::IsApplicationInteractive(
        const wchar_t *pszAppId,
        int *pfInteractive)
{
  int v4; // edi
  CallerIdentity::ApiPolicyChecker::IsApplicationInteractive::__l2::<lambda_66c33cbe5bd20407278e6b687b296685> fBeingDebugged; // [rsp+38h] [rbp+10h] OVERLAPPED BYREF

  *pfInteractive = 0;
  fBeingDebugged.pfInteractive = pfInteractive;
  v4 = CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_66c33cbe5bd20407278e6b687b296685___(
         pszAppId,
         &fBeingDebugged);
  if ( v4 >= 0
    && !*pfInteractive
    && (int)CallerIdentity::ApiPolicyChecker::IsAppBeingDebugged(pszAppId, (int *)&fBeingDebugged) >= 0 )
  {
    *pfInteractive = (int)fBeingDebugged.pfInteractive;
  }
  return (unsigned int)v4;
}
