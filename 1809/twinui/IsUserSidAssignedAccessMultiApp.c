/*
 * XREFs of IsUserSidAssignedAccessMultiApp @ 0x180049230
 * Callers:
 *     ?IsMultiAppAssignedAccess@HotKeyRegistrationFilterFactory@@AEAA_NXZ @ 0x1800490E8 (-IsMultiAppAssignedAccess@HotKeyRegistrationFilterFactory@@AEAA_NXZ.c)
 *     ?IsAllowedModeSwitch@TabletModeController@@AEBA_NW4_TABLETMODESTATE@@@Z @ 0x1803D231C (-IsAllowedModeSwitch@TabletModeController@@AEBA_NW4_TABLETMODESTATE@@@Z.c)
 * Callees:
 *     GetAssignedAccessTypeForUser @ 0x1800497FC (GetAssignedAccessTypeForUser.c)
 */

_BOOL8 __fastcall IsUserSidAssignedAccessMultiApp(__int64 a1)
{
  return (unsigned int)GetAssignedAccessTypeForUser(a1, 0LL) == 2;
}
