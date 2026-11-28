/*
 * XREFs of ?AddRef@CBaseShellFolderViewCB@@UEAAKXZ @ 0x1800A8C40
 * Callers:
 *     ?AddRef@CExtractConstIcon@@WCA@EAAKXZ @ 0x1800EEB00 (-AddRef@CExtractConstIcon@@WCA@EAAKXZ.c)
 *     ?AddRef@CCommonParentUndoUnit@@WBA@EAAKXZ @ 0x1800F0070 (-AddRef@CCommonParentUndoUnit@@WBA@EAAKXZ.c)
 *     ?AddRef@CDrivesViewCallback@@WFA@EAAKXZ @ 0x1800F6730 (-AddRef@CDrivesViewCallback@@WFA@EAAKXZ.c)
 *     ?AddRef@CSharePointViewFVCB@@WBI@EAAKXZ @ 0x1800F6D30 (-AddRef@CSharePointViewFVCB@@WBI@EAAKXZ.c)
 *     ?AddRef@CSharePointViewFVCB@@W7EAAKXZ @ 0x1800F8490 (-AddRef@CSharePointViewFVCB@@W7EAAKXZ.c)
 *     ?AddRef@COpenWithMenu@@GCI@EAAKXZ @ 0x1800F84A0 (-AddRef@COpenWithMenu@@GCI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBaseShellFolderViewCB::AddRef(CBaseShellFolderViewCB *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 12);
}
