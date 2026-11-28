/*
 * XREFs of ?SetMenuRestrictions@CDefFolderMenu@@UEAAJW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@@Z @ 0x1800A8E10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefFolderMenu::SetMenuRestrictions(CDefFolderMenu *this, enum DEFAULT_FOLDER_MENU_RESTRICTIONS a2)
{
  *((_DWORD *)this + 321) = a2;
  return 0LL;
}
