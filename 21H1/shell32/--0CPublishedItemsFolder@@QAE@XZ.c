/*
 * XREFs of ??0CPublishedItemsFolder@@QAE@XZ @ 0x69B487FA
 * Callers:
 *     _CPublishedItemsFolder_CreateInstance@12 @ 0x69B4D440 (_CPublishedItemsFolder_CreateInstance@12.c)
 * Callees:
 *     ??0CAggregatedUnknown@@IAE@PAUIUnknown@@@Z @ 0x698ED292 (--0CAggregatedUnknown@@IAE@PAUIUnknown@@@Z.c)
 */

CPublishedItemsFolder *__thiscall CPublishedItemsFolder::CPublishedItemsFolder(CPublishedItemsFolder *this)
{
  CPublishedItemsFolder *v1; // ecx
  CPublishedItemsFolder *result; // eax
  int v3; // edx

  CAggregatedUnknown::CAggregatedUnknown(this, 0);
  *((_DWORD *)v1 + 7) = &CLibrariesFolderBase::`vftable'{for `IUpdateIDList'};
  result = v1;
  *((_DWORD *)v1 + 8) = &CLibrariesFolderBase::`vftable'{for `ITransferProvider'};
  *((_DWORD *)v1 + 5) = v3;
  *((_DWORD *)v1 + 21) = v3;
  *(_DWORD *)v1 = &CPublishedItemsFolder::`vftable'{for `CAggregatedUnknown'};
  *((_DWORD *)v1 + 4) = &CPublishedItemsFolder::`vftable'{for `CItemIDFactory<PUBITEMID,427165698>'};
  *((_DWORD *)v1 + 6) = &CPublishedItemsFolder::`vftable'{for `ICustomDelegateCallback'};
  *((_DWORD *)v1 + 7) = &CPublishedItemsFolder::`vftable'{for `IUpdateIDList'};
  *((_DWORD *)v1 + 8) = &CPublishedItemsFolder::`vftable'{for `ITransferProvider'};
  *((_DWORD *)v1 + 9) = &CPublishedItemsFolder::`vftable'{for `IPersistFolder2'};
  *((_DWORD *)v1 + 10) = &CPublishedItemsFolder::`vftable'{for `IShellFolder2'};
  *((_DWORD *)v1 + 11) = &CPublishedItemsFolder::`vftable'{for `IObjectProvider'};
  *((_DWORD *)v1 + 12) = &CPublishedItemsFolder::`vftable'{for `IFolderWithSearchRoot'};
  *((_DWORD *)v1 + 13) = &CPublishedItemsFolder::`vftable'{for `INameSpaceTreeControlFolderCapabilities'};
  *((_DWORD *)v1 + 14) = &CPublishedItemsFolder::`vftable'{for `IParentAndItem'};
  *((_DWORD *)v1 + 15) = &CPublishedItemsFolder::`vftable'{for `IAliasedNamespace'};
  *((_DWORD *)v1 + 16) = &CPublishedItemsFolder::`vftable'{for `IFolderType'};
  *((_DWORD *)v1 + 17) = &CPublishedItemsFolder::`vftable'{for `IShellIcon'};
  *((_DWORD *)v1 + 18) = &CPublishedItemsFolder::`vftable'{for `IThumbnailHandlerFactory'};
  *((_DWORD *)v1 + 19) = &CPublishedItemsFolder::`vftable'{for `IFrameLayoutDefinitionFactory'};
  *((_DWORD *)v1 + 20) = &CPublishedItemsFolder::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)v1 + 22) = &CPublishedItemsFolder::`vftable'{for `IExplorerPaneVisibility'};
  *((_DWORD *)v1 + 23) = v3;
  *((_DWORD *)v1 + 24) = v3;
  *((_DWORD *)v1 + 25) = v3;
  *((_DWORD *)v1 + 26) = v3;
  *((_DWORD *)v1 + 27) = v3;
  *((_DWORD *)v1 + 28) = v3;
  *((_DWORD *)v1 + 29) = v3;
  return result;
}
