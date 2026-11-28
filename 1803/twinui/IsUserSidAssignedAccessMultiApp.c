/*
 * XREFs of IsUserSidAssignedAccessMultiApp @ 0x18039B744
 * Callers:
 *     ?IsAllowedModeSwitch@TabletModeController@@AEBA_NW4_TABLETMODESTATE@@@Z @ 0x18036FD9C (-IsAllowedModeSwitch@TabletModeController@@AEBA_NW4_TABLETMODESTATE@@@Z.c)
 *     ?IsMultiAppAssignedAccess@HotKeyRegistrationFilterFactory@@AEAA_NXZ @ 0x18039A584 (-IsMultiAppAssignedAccess@HotKeyRegistrationFilterFactory@@AEAA_NXZ.c)
 * Callees:
 *     GetAssignedAccessTypeForUser @ 0x18039B48C (GetAssignedAccessTypeForUser.c)
 */

_BOOL8 __fastcall IsUserSidAssignedAccessMultiApp(unsigned __int16 *a1)
{
  return (unsigned int)GetAssignedAccessTypeForUser(a1) == 2;
}
