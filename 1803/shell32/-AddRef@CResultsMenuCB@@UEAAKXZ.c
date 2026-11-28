/*
 * XREFs of ?AddRef@CResultsMenuCB@@UEAAKXZ @ 0x1800A8BB0
 * Callers:
 *     ?AddRef@CFileAssocList@@WEI@EAAKXZ @ 0x1800ED100 (-AddRef@CFileAssocList@@WEI@EAAKXZ.c)
 *     ?AddRef@CRemoveMediaServerCommand@@WFA@EAAKXZ @ 0x1800F0FF0 (-AddRef@CRemoveMediaServerCommand@@WFA@EAAKXZ.c)
 *     ?AddRef@CRemovePropertiesDropTarget@@WBA@EAAKXZ @ 0x1800F19B0 (-AddRef@CRemovePropertiesDropTarget@@WBA@EAAKXZ.c)
 *     ?AddRef@CResultsMenuCB@@W7EAAKXZ @ 0x1800F3D40 (-AddRef@CResultsMenuCB@@W7EAAKXZ.c)
 *     ??0CExplorerCommandOverIContextMenu@@QEAA@XZ @ 0x180289AA4 (--0CExplorerCommandOverIContextMenu@@QEAA@XZ.c)
 *     ??0CExplorerSubCommandOverIContextMenu@@QEAA@XZ @ 0x180289BA4 (--0CExplorerSubCommandOverIContextMenu@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CResultsMenuCB::AddRef(CResultsMenuCB *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 6);
}
