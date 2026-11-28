/*
 * XREFs of ?IsUserOOBEOrCredentialReset@@YA_NXZ @ 0x180056B04
 * Callers:
 *     ?IsStartScreenFilterEnabled@@YA_NXZ @ 0x180054880 (-IsStartScreenFilterEnabled@@YA_NXZ.c)
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x18009DE40 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 *     ?IsLaunchApiDisabledByLockdown@@YA_NXZ @ 0x18015CB70 (-IsLaunchApiDisabledByLockdown@@YA_NXZ.c)
 *     ?UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ @ 0x18022361C (-UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?IsCredentialReset@@YA_NXZ @ 0x180056B30 (-IsCredentialReset@@YA_NXZ.c)
 *     ?IsUserOOBE@@YA_NXZ @ 0x180056B74 (-IsUserOOBE@@YA_NXZ.c)
 */

char __fastcall IsUserOOBEOrCredentialReset()
{
  char v0; // bl

  v0 = 0;
  if ( IsUserOOBE() || IsCredentialReset() )
    return 1;
  return v0;
}
