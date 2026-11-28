/*
 * XREFs of ?GetValue@CExecuteTypeDelegator@@UEAAJPEAW4AHE_TYPE@@@Z @ 0x1800A8C30
 * Callers:
 *     ?GetTrustLevel@CLauncherOptions@@WCA@EAAJPEAW4TrustLevel@@@Z @ 0x1800EFE00 (-GetTrustLevel@CLauncherOptions@@WCA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLauncherOptions@@WCI@EAAJPEAW4TrustLevel@@@Z @ 0x1800EFE10 (-GetTrustLevel@CLauncherOptions@@WCI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CApplicationUsageProvider@@W7EAAJPEAW4TrustLevel@@@Z @ 0x1800F4D10 (-GetTrustLevel@CApplicationUsageProvider@@W7EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLauncherUIOptions@@WBA@EAAJPEAW4TrustLevel@@@Z @ 0x1800F9E30 (-GetTrustLevel@CLauncherUIOptions@@WBA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLauncherOptions@@WBI@EAAJPEAW4TrustLevel@@@Z @ 0x1800F9E40 (-GetTrustLevel@CLauncherOptions@@WBI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLaunchActivatedEventArgs@@WHI@EAAJPEAW4TrustLevel@@@Z @ 0x1800F9E50 (-GetTrustLevel@CLaunchActivatedEventArgs@@WHI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLaunchActivatedEventArgs@@WIA@EAAJPEAW4TrustLevel@@@Z @ 0x1800F9E60 (-GetTrustLevel@CLaunchActivatedEventArgs@@WIA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLaunchActivatedEventArgs@@WII@EAAJPEAW4TrustLevel@@@Z @ 0x1800F9E70 (-GetTrustLevel@CLaunchActivatedEventArgs@@WII@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLaunchActivatedEventArgs@@WLI@EAAJPEAW4TrustLevel@@@Z @ 0x1800F9E80 (-GetTrustLevel@CLaunchActivatedEventArgs@@WLI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLaunchActivatedEventArgs@@WNA@EAAJPEAW4TrustLevel@@@Z @ 0x1800F9E90 (-GetTrustLevel@CLaunchActivatedEventArgs@@WNA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLaunchActivatedEventArgs@@WNI@EAAJPEAW4TrustLevel@@@Z @ 0x1800F9EA0 (-GetTrustLevel@CLaunchActivatedEventArgs@@WNI@EAAJPEAW4TrustLevel@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CExecuteTypeDelegator::GetValue(CExecuteTypeDelegator *this, enum AHE_TYPE *a2)
{
  *(_DWORD *)a2 = 1;
  return 0LL;
}
