/*
 * XREFs of ?s_FreeMenuItemData@CFolderMenu@@CAHPEAUFOLDERMENUITEMDATA@@PEAX@Z @ 0x180393B60
 * Callers:
 *     ?_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAIPEAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z @ 0x180393218 (-_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

__int64 __fastcall CFolderMenu::s_FreeMenuItemData(void *p, void *pData)
{
  SafeRelease<IUpdatableItemSet>((__int64 *)p + 2);
  DeleteObject(*((HGDIOBJ *)p + 3));
  CoTaskMemFree(*((LPVOID *)p + 5));
  CoTaskMemFree(*((LPVOID *)p + 6));
  LocalFree(p);
  return 1LL;
}
