/*
 * XREFs of ?AddRef@CResultsMenuCB@@UEAAKXZ @ 0x1800DA310
 * Callers:
 *     ?AddRef@CResultsMenuCB@@W7EAAKXZ @ 0x18012BF60 (-AddRef@CResultsMenuCB@@W7EAAKXZ.c)
 *     ?AddRef@CRemovePropertiesDropTarget@@WBA@EAAKXZ @ 0x18012BF70 (-AddRef@CRemovePropertiesDropTarget@@WBA@EAAKXZ.c)
 *     ?AddRef@COpenOnlineExplorerCommand@@WFA@EAAKXZ @ 0x18012E0A0 (-AddRef@COpenOnlineExplorerCommand@@WFA@EAAKXZ.c)
 *     ?AddRef@CFileAssocList@@WEI@EAAKXZ @ 0x18012F2F0 (-AddRef@CFileAssocList@@WEI@EAAKXZ.c)
 *     ??0CExplorerCommandOverIContextMenu@@QEAA@XZ @ 0x18031C504 (--0CExplorerCommandOverIContextMenu@@QEAA@XZ.c)
 *     ??0CExplorerSubCommandOverIContextMenu@@QEAA@XZ @ 0x18031C5C0 (--0CExplorerSubCommandOverIContextMenu@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CResultsMenuCB::AddRef(CResultsMenuCB *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 6);
}
