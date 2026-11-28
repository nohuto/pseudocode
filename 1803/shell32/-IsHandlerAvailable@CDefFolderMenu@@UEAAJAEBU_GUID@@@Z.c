/*
 * XREFs of ?IsHandlerAvailable@CDefFolderMenu@@UEAAJAEBU_GUID@@@Z @ 0x1801C0570
 * Callers:
 *     <none>
 * Callees:
 *     DCA_IsItemPresent @ 0x18009DADC (DCA_IsItemPresent.c)
 */

_BOOL8 __fastcall CDefFolderMenu::IsHandlerAvailable(int **this, struct _GUID *a2)
{
  return (unsigned int)DCA_IsItemPresent(this[16], a2) == 0;
}
