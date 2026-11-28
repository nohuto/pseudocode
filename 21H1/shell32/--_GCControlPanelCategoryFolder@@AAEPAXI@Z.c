/*
 * XREFs of ??_GCControlPanelCategoryFolder@@AAEPAXI@Z @ 0x699723FF
 * Callers:
 *     _CControlPanelCategory_CreateInstance@12 @ 0x69922BD0 (_CControlPanelCategory_CreateInstance@12.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CControlPanelCategoryFolder *__thiscall CControlPanelCategoryFolder::`scalar deleting destructor'(
        CControlPanelCategoryFolder *this,
        unsigned int a2)
{
  void *v4; // [esp-4h] [ebp-18h]

  v4 = (void *)*((_DWORD *)this + 6);
  *(_DWORD *)this = &CControlPanelCategoryFolder::`vftable'{for `IShellFolder2'};
  *((_DWORD *)this + 1) = &CControlPanelCategoryFolder::`vftable'{for `IPersistFolder2'};
  *((_DWORD *)this + 2) = &CControlPanelCategoryFolder::`vftable'{for `IFolderType'};
  *((_DWORD *)this + 3) = &CControlPanelCategoryFolder::`vftable'{for `IExplorerPaneVisibility'};
  *((_DWORD *)this + 4) = &CControlPanelCategoryFolder::`vftable'{for `ISearchBoxSettings'};
  CoTaskMemFree(v4);
  operator delete(this, (const struct std::nothrow_t *)0x1C);
  return this;
}
