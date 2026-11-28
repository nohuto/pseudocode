/*
 * XREFs of ??0CCommandStoreShimBase@@QAE@ABU_GUID@@@Z @ 0x698ECDA3
 * Callers:
 *     ??0CExplorerCommandStateOverIContextMenu@@QAE@XZ @ 0x698ECD6D (--0CExplorerCommandStateOverIContextMenu@@QAE@XZ.c)
 *     ??0CCommandStoreShimOverCommandFolder@@QAE@ABU_GUID@@@Z @ 0x69B2F8D8 (--0CCommandStoreShimOverCommandFolder@@QAE@ABU_GUID@@@Z.c)
 *     ??0CCommandStoreShimOverIContextMenuCB@@QAE@XZ @ 0x69B2F918 (--0CCommandStoreShimOverIContextMenuCB@@QAE@XZ.c)
 * Callees:
 *     <none>
 */

CCommandStoreShimBase *__thiscall CCommandStoreShimBase::CCommandStoreShimBase(
        CCommandStoreShimBase *this,
        const struct _GUID *a2)
{
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 1) = 0;
  *(_DWORD *)this = &CCommandStoreShimBase::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CCommandStoreShimBase::`vftable'{for `IExplorerCommandState'};
  *((_DWORD *)this + 3) = &CCommandStoreShimBase::`vftable'{for `IExecuteCommand'};
  *((_DWORD *)this + 4) = &CExplorerCommandStateOverIContextMenu::`vftable'{for `IObjectWithSelection'};
  *((_DWORD *)this + 5) = &CCommandStoreShimBase::`vftable'{for `IPersistPropertyBag'};
  *((_DWORD *)this + 6) = &CCommandStoreShimBase::`vftable'{for `IInitializeCommand'};
  *((_DWORD *)this + 7) = 1;
  *(struct _GUID *)((char *)this + 36) = *a2;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  return this;
}
