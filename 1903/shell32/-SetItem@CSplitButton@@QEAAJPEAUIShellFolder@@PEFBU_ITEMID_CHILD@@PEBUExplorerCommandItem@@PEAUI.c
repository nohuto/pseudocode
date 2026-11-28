/*
 * XREFs of ?SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUIServiceProvider@@@Z @ 0x1800E0DE8
 * Callers:
 *     ?_CreateSplitButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAVElement@DirectUI@@PEAKPEAPEAV56@@Z @ 0x1800E0CA0 (-_CreateSplitButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorer.c)
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x1800E3D98 (-_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArra.c)
 *     ?_InsertBackgroundTaskButton@CCommandModuleInner@@AEAAXPEBUExplorerCommandItem@@I@Z @ 0x18032B618 (-_InsertBackgroundTaskButton@CCommandModuleInner@@AEAAXPEBUExplorerCommandItem@@I@Z.c)
 * Callees:
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800927F8 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_UpdateDisplay@CSplitButton@@AEAAXPEBUExplorerCommandItem@@@Z @ 0x1800E0E90 (-_UpdateDisplay@CSplitButton@@AEAAXPEBUExplorerCommandItem@@@Z.c)
 */

__int64 __fastcall CSplitButton::SetItem(
        CSplitButton *this,
        IUnknown *a2,
        const ITEMIDLIST *a3,
        const struct ExplorerCommandItem *a4,
        struct IServiceProvider *punk)
{
  struct _ITEMID_CHILD **v5; // rbx
  int v10; // ebx

  v5 = (struct _ITEMID_CHILD **)((char *)this + 256);
  CoTaskMemFree(*((LPVOID *)this + 32));
  v10 = SHILCloneFirst(a3, v5);
  if ( v10 >= 0 )
  {
    IUnknown_Set((IUnknown **)this + 31, a2);
    IUnknown_Set((IUnknown **)this + 33, punk);
    CSplitButton::_UpdateDisplay(this, a4);
  }
  return (unsigned int)v10;
}
