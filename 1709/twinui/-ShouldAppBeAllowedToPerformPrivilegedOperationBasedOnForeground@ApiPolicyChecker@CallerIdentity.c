/*
 * XREFs of ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBG@Z @ 0x180490824
 * Callers:
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x18007BB70 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEA_ea_18007BB70.c)
 *     ?_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@@PEAPEAG@Z @ 0x18018E08C (-_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@.c)
 *     ?ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z @ 0x18024C9D4 (-ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z.c)
 *     ?_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEAPEAUIImmersiveApplication@@2PEAW4GlomFlags@1@3@Z @ 0x1803931D0 (-_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@.c)
 * Callees:
 *     ?IsShellExperienceAppId@CallerIdentity@@YA_NPEBG@Z @ 0x180010630 (-IsShellExperienceAppId@CallerIdentity@@YA_NPEBG@Z.c)
 *     CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_aa196f3dd7e8ba47a7385d927b222f3d___ @ 0x18048FE3C (CallerIdentity--ApiPolicyChecker--_ForEachApplicationByAppID__lambda_aa196f3dd7e8ba47a7385d927b2.c)
 *     ?DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YA_NW4LaunchRequirement@12@PEBGPEAUHWND__@@@Z @ 0x1804901D8 (-DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YA_NW4LaunchRequirement@12@PEBGPE.c)
 *     ?GetLaunchRequirementForActiveBand@ApiPolicyChecker@CallerIdentity@@YA?AW4LaunchRequirement@12@W4ZBID@@@Z @ 0x1804902F0 (-GetLaunchRequirementForActiveBand@ApiPolicyChecker@CallerIdentity@@YA-AW4LaunchRequirement@12@W.c)
 */

__int64 __fastcall CallerIdentity::ApiPolicyChecker::ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(
        const wchar_t *pszAppId)
{
  HWND ForegroundWindow; // rax
  HWND v3; // rsi
  CallerIdentity::ApiPolicyChecker::LaunchRequirement LaunchRequirementForActiveBand; // ebx
  char DoesAppMeetLaunchRequirement; // al
  CallerIdentity::ApiPolicyChecker::ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground::__l11::<lambda_aa196f3dd7e8ba47a7385d927b222f3d> func; // [rsp+20h] [rbp-18h] BYREF
  bool fBlockLaunch; // [rsp+48h] [rbp+10h] BYREF
  ZBID zbidActive; // [rsp+50h] [rbp+18h] BYREF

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
    func.pszAppId = pszAppId;
    CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_aa196f3dd7e8ba47a7385d927b222f3d___(
      pszAppId,
      (IImmersiveApplication *)&func);
    DoesAppMeetLaunchRequirement = !fBlockLaunch;
  }
  return DoesAppMeetLaunchRequirement == 0 ? 0x80070005 : 0;
}
