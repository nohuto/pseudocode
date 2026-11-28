/*
 * XREFs of ?Release@CDrivesViewCallback@@UEAAKXZ @ 0x1800CB4F0
 * Callers:
 *     ?Release@CCDBurnFolderViewCB@@WCA@EAAKXZ @ 0x1800F1E50 (-Release@CCDBurnFolderViewCB@@WCA@EAAKXZ.c)
 *     ?Release@CDrivesViewCallback@@W7EAAKXZ @ 0x1800F6680 (-Release@CDrivesViewCallback@@W7EAAKXZ.c)
 *     ?Release@CCDBurnFolderViewCB@@WBA@EAAKXZ @ 0x1800F6690 (-Release@CCDBurnFolderViewCB@@WBA@EAAKXZ.c)
 *     ?Release@CCDBurnFolderViewCB@@WBI@EAAKXZ @ 0x1800F66A0 (-Release@CCDBurnFolderViewCB@@WBI@EAAKXZ.c)
 *     ?Release@CDrivesViewCallback@@WFA@EAAKXZ @ 0x1800F6790 (-Release@CDrivesViewCallback@@WFA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CDrivesViewCallback::Release(CBaseShellFolderViewCB *this)
{
  return CBaseShellFolderViewCB::Release(this);
}
