/*
 * XREFs of ??_GCControlPanelCategoryFolder@@AEAAPEAXI@Z @ 0x180354668
 * Callers:
 *     CControlPanelCategory_CreateInstance @ 0x1800ED960 (CControlPanelCategory_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CControlPanelCategoryFolder *__fastcall CControlPanelCategoryFolder::`scalar deleting destructor'(
        CControlPanelCategoryFolder *this)
{
  *(_QWORD *)this = &CControlPanelCategoryFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 1) = &CControlPanelCategoryFolder::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 2) = &CControlPanelCategoryFolder::`vftable'{for `IFolderType'};
  *((_QWORD *)this + 3) = &CControlPanelCategoryFolder::`vftable'{for `IExplorerPaneVisibility'};
  *((_QWORD *)this + 4) = &CControlPanelCategoryFolder::`vftable'{for `ISearchBoxSettings'};
  CoTaskMemFree(*((LPVOID *)this + 6));
  operator delete(this);
  return this;
}
