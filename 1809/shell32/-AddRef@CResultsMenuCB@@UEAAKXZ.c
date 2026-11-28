/*
 * XREFs of ?AddRef@CResultsMenuCB@@UEAAKXZ @ 0x1800D1E00
 * Callers:
 *     ?AddRef@CResultsMenuCB@@W7EAAKXZ @ 0x1801229D0 (-AddRef@CResultsMenuCB@@W7EAAKXZ.c)
 *     ?AddRef@CRemovePropertiesDropTarget@@WBA@EAAKXZ @ 0x1801229E0 (-AddRef@CRemovePropertiesDropTarget@@WBA@EAAKXZ.c)
 *     ?AddRef@CFileAssocList@@WEI@EAAKXZ @ 0x180122EF0 (-AddRef@CFileAssocList@@WEI@EAAKXZ.c)
 *     ?AddRef@CRemoveMediaServerCommand@@WFA@EAAKXZ @ 0x180124AE0 (-AddRef@CRemoveMediaServerCommand@@WFA@EAAKXZ.c)
 *     ??0CExplorerCommandOverIContextMenu@@QEAA@XZ @ 0x1802E526C (--0CExplorerCommandOverIContextMenu@@QEAA@XZ.c)
 *     ??0CExplorerSubCommandOverIContextMenu@@QEAA@XZ @ 0x1802E5314 (--0CExplorerSubCommandOverIContextMenu@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CResultsMenuCB::AddRef(CResultsMenuCB *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 6);
}
