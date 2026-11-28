/*
 * XREFs of ??0CCommandStoreShimOverCommandFolder@@QEAA@AEBU_GUID@@@Z @ 0x1802EAFF4
 * Callers:
 *     CCommandStoreShimOverCommandFolderWithAllSupportedProtocols_CreateInstance @ 0x1802ECCC0 (CCommandStoreShimOverCommandFolderWithAllSupportedProtocols_CreateInstance.c)
 *     CCommandStoreShimOverCommandFolder_CreateInstance @ 0x1802ECD50 (CCommandStoreShimOverCommandFolder_CreateInstance.c)
 * Callees:
 *     ??0CCommandStoreShimBase@@QEAA@AEBU_GUID@@@Z @ 0x18001E74C (--0CCommandStoreShimBase@@QEAA@AEBU_GUID@@@Z.c)
 */

CCommandStoreShimOverCommandFolder *__fastcall CCommandStoreShimOverCommandFolder::CCommandStoreShimOverCommandFolder(
        CCommandStoreShimOverCommandFolder *this,
        const struct _GUID *a2)
{
  __int64 v2; // rcx

  CCommandStoreShimBase::CCommandStoreShimBase(this, a2);
  *(_BYTE *)(v2 + 136) = 0;
  *(_QWORD *)(v2 + 16) = &CCommandStoreShimOverCommandFolder::`vftable'{for `IExplorerCommandState'};
  *(_QWORD *)v2 = &CCommandStoreShimOverCommandFolder::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(v2 + 24) = &CCommandStoreShimOverCommandFolder::`vftable'{for `IExecuteCommand'};
  *(_QWORD *)(v2 + 32) = &CCommandStoreShimOverCommandFolder::`vftable'{for `IObjectWithSelection'};
  *(_QWORD *)(v2 + 40) = &CCommandStoreShimOverIContextMenuCB::`vftable'{for `IPersistPropertyBag'};
  *(_QWORD *)(v2 + 48) = &CCommandStoreShimOverCommandFolder::`vftable'{for `IInitializeCommand'};
  return (CCommandStoreShimOverCommandFolder *)v2;
}
