/*
 * XREFs of ?ShouldShowHomegroupUsersForStatus@@YAHW4HGUI_STATUS_FLAGS@@@Z @ 0x1804B35C8
 * Callers:
 *     ?IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z @ 0x180099BB4 (-IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall ShouldShowHomegroupUsersForStatus(char a1)
{
  return (a1 & 0x1C) != 0;
}
