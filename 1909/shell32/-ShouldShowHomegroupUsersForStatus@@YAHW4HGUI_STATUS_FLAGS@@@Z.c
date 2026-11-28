/*
 * XREFs of ?ShouldShowHomegroupUsersForStatus@@YAHW4HGUI_STATUS_FLAGS@@@Z @ 0x18052EDB8
 * Callers:
 *     ?IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z @ 0x18003F5CC (-IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall ShouldShowHomegroupUsersForStatus(char a1)
{
  return (a1 & 0x1C) != 0;
}
