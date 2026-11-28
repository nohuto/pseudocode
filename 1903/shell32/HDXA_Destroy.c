/*
 * XREFs of HDXA_Destroy @ 0x18003DF04
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180025470 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ??1CDefFolderMenu@@EEAA@XZ @ 0x18003E614 (--1CDefFolderMenu@@EEAA@XZ.c)
 *     ?Release@CFindExtensionsMenu@@UEAAKXZ @ 0x18027CE50 (-Release@CFindExtensionsMenu@@UEAAKXZ.c)
 *     ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z @ 0x180412EC0 (-_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z.c)
 *     ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z @ 0x1804365D8 (-DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x180031380 (DSA_Destroy.c)
 *     HDXA_DeleteAll @ 0x18003DF34 (HDXA_DeleteAll.c)
 */

BOOL __fastcall HDXA_Destroy(HDSA hdsa)
{
  BOOL result; // eax

  if ( hdsa )
  {
    HDXA_DeleteAll(hdsa);
    return DSA_Destroy(hdsa);
  }
  return result;
}
