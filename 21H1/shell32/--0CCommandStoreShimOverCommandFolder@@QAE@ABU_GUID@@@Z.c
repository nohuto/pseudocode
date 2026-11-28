/*
 * XREFs of ??0CCommandStoreShimOverCommandFolder@@QAE@ABU_GUID@@@Z @ 0x69B2F8D8
 * Callers:
 *     _CCommandStoreShimOverCommandFolderWithAllSupportedProtocols_CreateInstance@12 @ 0x69B31150 (_CCommandStoreShimOverCommandFolderWithAllSupportedProtocols_CreateInstance@12.c)
 *     _CCommandStoreShimOverCommandFolder_CreateInstance@12 @ 0x69B311C0 (_CCommandStoreShimOverCommandFolder_CreateInstance@12.c)
 * Callees:
 *     ??0CCommandStoreShimBase@@QAE@ABU_GUID@@@Z @ 0x698ECDA3 (--0CCommandStoreShimBase@@QAE@ABU_GUID@@@Z.c)
 */

CCommandStoreShimOverCommandFolder *__thiscall CCommandStoreShimOverCommandFolder::CCommandStoreShimOverCommandFolder(
        CCommandStoreShimOverCommandFolder *this,
        const struct _GUID *a2)
{
  int v2; // ecx
  CCommandStoreShimOverCommandFolder *result; // eax

  CCommandStoreShimBase::CCommandStoreShimBase(this, a2);
  *(_DWORD *)v2 = &CCommandStoreShimOverCommandFolder::`vftable'{for `CObjectWithSite'};
  result = (CCommandStoreShimOverCommandFolder *)v2;
  *(_DWORD *)(v2 + 8) = &CCommandStoreShimOverCommandFolder::`vftable'{for `IExplorerCommandState'};
  *(_DWORD *)(v2 + 12) = &CCommandStoreShimOverCommandFolder::`vftable'{for `IExecuteCommand'};
  *(_DWORD *)(v2 + 16) = &CCommandStoreShimOverCommandFolder::`vftable'{for `IObjectWithSelection'};
  *(_DWORD *)(v2 + 20) = &CCommandStoreShimOverIContextMenuCB::`vftable'{for `IPersistPropertyBag'};
  *(_DWORD *)(v2 + 24) = &CCommandStoreShimOverCommandFolder::`vftable'{for `IInitializeCommand'};
  *(_BYTE *)(v2 + 92) = 0;
  return result;
}
