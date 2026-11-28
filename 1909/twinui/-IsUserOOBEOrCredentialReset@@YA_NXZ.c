/*
 * XREFs of ?IsUserOOBEOrCredentialReset@@YA_NXZ @ 0x18004AC04
 * Callers:
 *     ?IsStartScreenFilterEnabled@@YA_NXZ @ 0x18004A960 (-IsStartScreenFilterEnabled@@YA_NXZ.c)
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x1800A2200 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 *     ?IsLaunchApiDisabledByLockdown@@YA_NXZ @ 0x18015C2D0 (-IsLaunchApiDisabledByLockdown@@YA_NXZ.c)
 *     ?UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ @ 0x18022226C (-UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?IsCredentialReset@@YA_NXZ @ 0x18004AC30 (-IsCredentialReset@@YA_NXZ.c)
 *     ?IsUserOOBE@@YA_NXZ @ 0x18004AC74 (-IsUserOOBE@@YA_NXZ.c)
 */

char IsUserOOBEOrCredentialReset(void)
{
  char v0; // bl

  v0 = 0;
  if ( IsUserOOBE() || IsCredentialReset() )
    return 1;
  return v0;
}
