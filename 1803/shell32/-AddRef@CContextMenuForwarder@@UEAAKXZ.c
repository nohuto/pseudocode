/*
 * XREFs of ?AddRef@CContextMenuForwarder@@UEAAKXZ @ 0x1800A8BF0
 * Callers:
 *     ?AddRef@CFolderShortcut@@WBI@EAAKXZ @ 0x1800ED1B0 (-AddRef@CFolderShortcut@@WBI@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WDA@EAAKXZ @ 0x1800ED1C0 (-AddRef@CFolderShortcut@@WDA@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WFA@EAAKXZ @ 0x1800ED1D0 (-AddRef@CFolderShortcut@@WFA@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WFI@EAAKXZ @ 0x1800ED1E0 (-AddRef@CFolderShortcut@@WFI@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WGA@EAAKXZ @ 0x1800ED1F0 (-AddRef@CFolderShortcut@@WGA@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WGI@EAAKXZ @ 0x1800ED200 (-AddRef@CFolderShortcut@@WGI@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WHI@EAAKXZ @ 0x1800ED210 (-AddRef@CFolderShortcut@@WHI@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WCA@EAAKXZ @ 0x1800F20F0 (-AddRef@CFolderShortcut@@WCA@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WCI@EAAKXZ @ 0x1800F2100 (-AddRef@CFolderShortcut@@WCI@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WDI@EAAKXZ @ 0x1800F2110 (-AddRef@CFolderShortcut@@WDI@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WEI@EAAKXZ @ 0x1800F2120 (-AddRef@CFolderShortcut@@WEI@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WBA@EAAKXZ @ 0x1800F3530 (-AddRef@CFolderShortcut@@WBA@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@W7EAAKXZ @ 0x1800F37E0 (-AddRef@CFolderShortcut@@W7EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WEA@EAAKXZ @ 0x1800F37F0 (-AddRef@CFolderShortcut@@WEA@EAAKXZ.c)
 *     ?AddRef@COtherUsersFolder@@WHA@EAAKXZ @ 0x1800F3800 (-AddRef@COtherUsersFolder@@WHA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CContextMenuForwarder::AddRef(CContextMenuForwarder *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 32);
}
