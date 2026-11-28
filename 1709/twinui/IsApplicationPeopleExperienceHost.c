/*
 * XREFs of IsApplicationPeopleExperienceHost @ 0x1800928A8
 * Callers:
 *     ?_CreateTitlebarConfiguration@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180041294 (-_CreateTitlebarConfiguration@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplication.c)
 *     ?_GetRestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUViewSizePreferences@PositionerPropertySetHelpers@@PEAPEAUIApplicationViewPosition@@@Z @ 0x180041FDC (-_GetRestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUVie.c)
 *     ?ControlGainedForActivation@CDesktopPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x180042EE0 (-ControlGainedForActivation@CDesktopPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TY.c)
 *     wil::details::functor_wrapper_void__lambda_04f9dfc2dbc8959ea57def5f899b7be4__&___ptr64_::Run @ 0x180092880 (wil--details--functor_wrapper_void__lambda_04f9dfc2dbc8959ea57def5f899b7be4__-___ptr64_--Run.c)
 * Callees:
 *     <none>
 */

char __fastcall IsApplicationPeopleExperienceHost(const wchar_t *appId)
{
  char v1; // bl

  v1 = 1;
  if ( CompareStringOrdinal(appId, -1, L"Microsoft.Windows.PeopleExperienceHost_cw5n1h2txyewy!App", -1, 1) != 2 )
    return CompareStringOrdinal(appId, -1, L"PeopleExperienceHostVS_ccv6fwk6gx0xp!App", -1, 1) == 2;
  return v1;
}
