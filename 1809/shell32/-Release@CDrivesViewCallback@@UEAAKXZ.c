/*
 * XREFs of ?Release@CDrivesViewCallback@@UEAAKXZ @ 0x18010A4D0
 * Callers:
 *     ?Release@CDrivesViewCallback@@W7EAAKXZ @ 0x180128590 (-Release@CDrivesViewCallback@@W7EAAKXZ.c)
 *     ?Release@CCDBurnFolderViewCB@@WBA@EAAKXZ @ 0x1801285A0 (-Release@CCDBurnFolderViewCB@@WBA@EAAKXZ.c)
 *     ?Release@CCDBurnFolderViewCB@@WBI@EAAKXZ @ 0x1801285B0 (-Release@CCDBurnFolderViewCB@@WBI@EAAKXZ.c)
 *     ?Release@CCDBurnFolderViewCB@@WCA@EAAKXZ @ 0x1801285C0 (-Release@CCDBurnFolderViewCB@@WCA@EAAKXZ.c)
 *     ?Release@CDrivesViewCallback@@WFA@EAAKXZ @ 0x18012C9A0 (-Release@CDrivesViewCallback@@WFA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CDrivesViewCallback::Release(CBaseShellFolderViewCB *this)
{
  return CBaseShellFolderViewCB::Release(this);
}
