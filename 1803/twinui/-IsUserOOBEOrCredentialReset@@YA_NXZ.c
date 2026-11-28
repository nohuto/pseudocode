/*
 * XREFs of ?IsUserOOBEOrCredentialReset@@YA_NXZ @ 0x1800568D0
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x1800567C0 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 *     ?IsStartScreenFilterEnabled@@YA_NXZ @ 0x1800E5A14 (-IsStartScreenFilterEnabled@@YA_NXZ.c)
 *     ?UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ @ 0x1801B22DC (-UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?IsCredentialReset@@YA_NXZ @ 0x1800568F8 (-IsCredentialReset@@YA_NXZ.c)
 *     ?IsUserOOBE@@YA_NXZ @ 0x180056938 (-IsUserOOBE@@YA_NXZ.c)
 */

char IsUserOOBEOrCredentialReset(void)
{
  char v0; // bl

  v0 = 0;
  if ( IsUserOOBE() || IsCredentialReset() )
    return 1;
  return v0;
}
