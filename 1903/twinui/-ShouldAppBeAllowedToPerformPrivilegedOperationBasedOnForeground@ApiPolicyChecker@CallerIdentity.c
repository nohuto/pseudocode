/*
 * XREFs of ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBG@Z @ 0x180431F98
 * Callers:
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x18007E1F8 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PE.c)
 *     ?_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@@PEAPEAG@Z @ 0x1801461DC (-_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@.c)
 *     ?ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z @ 0x180214328 (-ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z.c)
 *     ?_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEAPEAUIImmersiveApplication@@2PEAW4GlomFlags@1@3@Z @ 0x18035FA54 (-_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@.c)
 * Callees:
 *     ?IsShellExperienceAppId@CallerIdentity@@YA_NPEBG@Z @ 0x18000FAB0 (-IsShellExperienceAppId@CallerIdentity@@YA_NPEBG@Z.c)
 *     CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_cd3a7c934a8972da93916929ed6f73f0___ @ 0x18043150C (CallerIdentity--ApiPolicyChecker--_ForEachApplicationByAppID__lambda_cd3a7c934a8972da93916929ed6.c)
 *     ?DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YA_NW4LaunchRequirement@12@PEBGPEAUHWND__@@@Z @ 0x1804318BC (-DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YA_NW4LaunchRequirement@12@PEBGPE.c)
 *     ?GetLaunchRequirementForActiveBand@ApiPolicyChecker@CallerIdentity@@YA?AW4LaunchRequirement@12@W4ZBID@@@Z @ 0x1804319E8 (-GetLaunchRequirementForActiveBand@ApiPolicyChecker@CallerIdentity@@YA-AW4LaunchRequirement@12@W.c)
 */

__int64 __fastcall CallerIdentity::ApiPolicyChecker::ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(
        const wchar_t *pszAppId)
{
  HWND ForegroundWindow; // rax
  HWND v3; // rdi
  CallerIdentity::ApiPolicyChecker::LaunchRequirement LaunchRequirementForActiveBand; // ebx
  char DoesAppMeetLaunchRequirement; // al
  bool fBlockLaunch; // [rsp+48h] [rbp+10h] BYREF
  ZBID zbidActive; // [rsp+50h] [rbp+18h] BYREF
  CallerIdentity::ApiPolicyChecker::ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground::__l11::<lambda_cd3a7c934a8972da93916929ed6f73f0> func; // [rsp+58h] [rbp+20h] BYREF

  zbidActive = ZBID_DEFAULT;
  ForegroundWindow = GetForegroundWindow();
  v3 = ForegroundWindow;
  if ( ForegroundWindow )
    GetWindowBand(ForegroundWindow, &zbidActive);
  LaunchRequirementForActiveBand = (unsigned int)CallerIdentity::ApiPolicyChecker::GetLaunchRequirementForActiveBand(zbidActive);
  if ( CallerIdentity::IsShellExperienceAppId(pszAppId) )
    LaunchRequirementForActiveBand = RequiresForeground;
  DoesAppMeetLaunchRequirement = CallerIdentity::ApiPolicyChecker::DoesAppMeetLaunchRequirement(
                                   LaunchRequirementForActiveBand,
                                   pszAppId,
                                   v3);
  if ( DoesAppMeetLaunchRequirement )
  {
    fBlockLaunch = 0;
    func.fBlockLaunch = &fBlockLaunch;
    CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_cd3a7c934a8972da93916929ed6f73f0___(
      pszAppId,
      (IImmersiveApplication *)&func);
    DoesAppMeetLaunchRequirement = !fBlockLaunch;
  }
  return DoesAppMeetLaunchRequirement == 0 ? 0x80070005 : 0;
}
