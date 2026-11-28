/*
 * XREFs of ?IsCredentialReset@@YA_NXZ @ 0x18004AC30
 * Callers:
 *     _lambda_5d626f19f0ca47c8936b11010049d0f9_::operator() @ 0x18000B140 (_lambda_5d626f19f0ca47c8936b11010049d0f9_--operator().c)
 *     ?IsUserOOBEOrCredentialReset@@YA_NXZ @ 0x18004AC04 (-IsUserOOBEOrCredentialReset@@YA_NXZ.c)
 *     ?ShowFlyout@CTrayMtcUvcFlyoutExperienceManager@@UEAAJURect@Foundation@Windows@@@Z @ 0x18021EF70 (-ShowFlyout@CTrayMtcUvcFlyoutExperienceManager@@UEAAJURect@Foundation@Windows@@@Z.c)
 *     ?UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ @ 0x18022226C (-UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800767F0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

bool IsCredentialReset(void)
{
  int v1; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  SHRegGetBOOLWithREGSAM(
    HKEY_LOCAL_MACHINE,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Authentication\\CFL\\ExperienceManagerData",
    L"LaunchCflScenario",
    0,
    &v1);
  return v1 != 0;
}
