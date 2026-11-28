/*
 * XREFs of ?IsHandlerAvailable@CDefFolderMenu@@UEAAJAEBU_GUID@@@Z @ 0x18020B910
 * Callers:
 *     <none>
 * Callees:
 *     DCA_IsItemPresent @ 0x1800A18A0 (DCA_IsItemPresent.c)
 */

_BOOL8 __fastcall CDefFolderMenu::IsHandlerAvailable(int **this, struct _GUID *a2)
{
  return (unsigned int)DCA_IsItemPresent(this[16], a2) == 0;
}
