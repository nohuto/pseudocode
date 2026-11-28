/*
 * XREFs of ?AddRef@CResultsMenuCB@@UEAAKXZ @ 0x1800CD410
 * Callers:
 *     ?AddRef@CResultsMenuCB@@W7EAAKXZ @ 0x180118FD0 (-AddRef@CResultsMenuCB@@W7EAAKXZ.c)
 *     ?AddRef@CRemovePropertiesDropTarget@@WBA@EAAKXZ @ 0x180118FE0 (-AddRef@CRemovePropertiesDropTarget@@WBA@EAAKXZ.c)
 *     ?AddRef@CFileAssocList@@WEI@EAAKXZ @ 0x180119530 (-AddRef@CFileAssocList@@WEI@EAAKXZ.c)
 *     ?AddRef@CRemoveMediaServerCommand@@WFA@EAAKXZ @ 0x18011B180 (-AddRef@CRemoveMediaServerCommand@@WFA@EAAKXZ.c)
 *     ??0CExplorerCommandOverIContextMenu@@QEAA@XZ @ 0x1802EB0B4 (--0CExplorerCommandOverIContextMenu@@QEAA@XZ.c)
 *     ??0CExplorerSubCommandOverIContextMenu@@QEAA@XZ @ 0x1802EB15C (--0CExplorerSubCommandOverIContextMenu@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CResultsMenuCB::AddRef(CResultsMenuCB *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 6);
}
