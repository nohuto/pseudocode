/*
 * XREFs of IsUserSidAssignedAccessMultiApp @ 0x18005F248
 * Callers:
 *     ?IsMultiAppAssignedAccess@HotKeyRegistrationFilterFactory@@AEAA_NXZ @ 0x18005EDE8 (-IsMultiAppAssignedAccess@HotKeyRegistrationFilterFactory@@AEAA_NXZ.c)
 *     ?IsAllowedModeSwitch@TabletModeController@@AEBA_NW4_TABLETMODESTATE@@@Z @ 0x1803BF7CC (-IsAllowedModeSwitch@TabletModeController@@AEBA_NW4_TABLETMODESTATE@@@Z.c)
 * Callees:
 *     GetAssignedAccessTypeForUser @ 0x1800412B4 (GetAssignedAccessTypeForUser.c)
 */

_BOOL8 __fastcall IsUserSidAssignedAccessMultiApp(unsigned __int16 *a1)
{
  return (unsigned int)GetAssignedAccessTypeForUser(a1) == 2;
}
