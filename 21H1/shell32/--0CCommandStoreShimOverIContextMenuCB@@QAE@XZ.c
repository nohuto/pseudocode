/*
 * XREFs of ??0CCommandStoreShimOverIContextMenuCB@@QAE@XZ @ 0x69B2F918
 * Callers:
 *     _CCommandStoreShimOverIContextMenuCB_CreateInstance@12 @ 0x69B31230 (_CCommandStoreShimOverIContextMenuCB_CreateInstance@12.c)
 * Callees:
 *     ??0CCommandStoreShimBase@@QAE@ABU_GUID@@@Z @ 0x698ECDA3 (--0CCommandStoreShimBase@@QAE@ABU_GUID@@@Z.c)
 */

CCommandStoreShimOverIContextMenuCB *__thiscall CCommandStoreShimOverIContextMenuCB::CCommandStoreShimOverIContextMenuCB(
        CCommandStoreShimOverIContextMenuCB *this)
{
  CCommandStoreShimOverIContextMenuCB *v1; // ecx
  CCommandStoreShimOverIContextMenuCB *result; // eax

  CCommandStoreShimBase::CCommandStoreShimBase(this, &CLSID_CommandStoreShimOverIContextMenuCB);
  *(_DWORD *)v1 = &CCommandStoreShimOverIContextMenuCB::`vftable'{for `CObjectWithSite'};
  result = v1;
  *((_DWORD *)v1 + 2) = &CCommandStoreShimOverIContextMenuCB::`vftable'{for `IExplorerCommandState'};
  *((_DWORD *)v1 + 3) = &CCommandStoreShimOverIContextMenuCB::`vftable'{for `IExecuteCommand'};
  *((_DWORD *)v1 + 4) = &CCommandStoreShimOverCommandFolder::`vftable'{for `IObjectWithSelection'};
  *((_DWORD *)v1 + 5) = &CCommandStoreShimOverIContextMenuCB::`vftable'{for `IPersistPropertyBag'};
  *((_DWORD *)v1 + 6) = &CCommandStoreShimOverCommandFolder::`vftable'{for `IInitializeCommand'};
  return result;
}
