/*
 * XREFs of ??0CExplorerCommandStateOverIContextMenu@@QAE@XZ @ 0x698ECD6D
 * Callers:
 *     _CExplorerCommandStateOverIContextMenu_CreateInstance@12 @ 0x698ECC10 (_CExplorerCommandStateOverIContextMenu_CreateInstance@12.c)
 *     ?Initialize@CExplorerCommandOverIContextMenu@@UAGJPBGPAUIPropertyBag@@@Z @ 0x69B301C0 (-Initialize@CExplorerCommandOverIContextMenu@@UAGJPBGPAUIPropertyBag@@@Z.c)
 * Callees:
 *     ??0CCommandStoreShimBase@@QAE@ABU_GUID@@@Z @ 0x698ECDA3 (--0CCommandStoreShimBase@@QAE@ABU_GUID@@@Z.c)
 */

CExplorerCommandStateOverIContextMenu *__thiscall CExplorerCommandStateOverIContextMenu::CExplorerCommandStateOverIContextMenu(
        CExplorerCommandStateOverIContextMenu *this)
{
  CExplorerCommandStateOverIContextMenu *v1; // ecx
  CExplorerCommandStateOverIContextMenu *result; // eax

  CCommandStoreShimBase::CCommandStoreShimBase(this, &CLSID_ExplorerCommandStateOverIContextMenu);
  *(_DWORD *)v1 = &CCommandStoreShimBase::`vftable'{for `CObjectWithSite'};
  result = v1;
  *((_DWORD *)v1 + 2) = &CExplorerCommandStateOverIContextMenu::`vftable'{for `IExplorerCommandState'};
  *((_DWORD *)v1 + 3) = &CExplorerCommandStateOverIContextMenu::`vftable'{for `IExecuteCommand'};
  *((_DWORD *)v1 + 4) = &CExplorerCommandStateOverIContextMenu::`vftable'{for `IObjectWithSelection'};
  *((_DWORD *)v1 + 5) = &CCommandStoreShimBase::`vftable'{for `IPersistPropertyBag'};
  *((_DWORD *)v1 + 6) = &CCommandStoreShimBase::`vftable'{for `IInitializeCommand'};
  return result;
}
