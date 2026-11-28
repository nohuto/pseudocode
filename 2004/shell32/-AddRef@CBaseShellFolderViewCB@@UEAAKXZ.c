/*
 * XREFs of ?AddRef@CBaseShellFolderViewCB@@UEAAKXZ @ 0x1800DA7F0
 * Callers:
 *     ?AddRef@CCommonParentUndoUnit@@WBA@EAAKXZ @ 0x18012C480 (-AddRef@CCommonParentUndoUnit@@WBA@EAAKXZ.c)
 *     ?AddRef@CSharePointViewFVCB@@WBI@EAAKXZ @ 0x18012C490 (-AddRef@CSharePointViewFVCB@@WBI@EAAKXZ.c)
 *     ?AddRef@CExtractConstIcon@@WCA@EAAKXZ @ 0x18012C4A0 (-AddRef@CExtractConstIcon@@WCA@EAAKXZ.c)
 *     ?AddRef@COpenWithMenu@@GCI@EAAKXZ @ 0x18012C4B0 (-AddRef@COpenWithMenu@@GCI@EAAKXZ.c)
 *     ?AddRef@CSharePointViewFVCB@@W7EAAKXZ @ 0x18012FC30 (-AddRef@CSharePointViewFVCB@@W7EAAKXZ.c)
 *     ?AddRef@CDrivesViewCallback@@WFA@EAAKXZ @ 0x180135E30 (-AddRef@CDrivesViewCallback@@WFA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBaseShellFolderViewCB::AddRef(CBaseShellFolderViewCB *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 12);
}
