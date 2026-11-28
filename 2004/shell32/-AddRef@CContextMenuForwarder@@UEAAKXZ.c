/*
 * XREFs of ?AddRef@CContextMenuForwarder@@UEAAKXZ @ 0x1800DA810
 * Callers:
 *     ?AddRef@CFolderShortcut@@WBA@EAAKXZ @ 0x18012C4C0 (-AddRef@CFolderShortcut@@WBA@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WBI@EAAKXZ @ 0x18012C4D0 (-AddRef@CFolderShortcut@@WBI@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WCA@EAAKXZ @ 0x18012C4E0 (-AddRef@CFolderShortcut@@WCA@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WCI@EAAKXZ @ 0x18012C4F0 (-AddRef@CFolderShortcut@@WCI@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WDA@EAAKXZ @ 0x18012C500 (-AddRef@CFolderShortcut@@WDA@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WDI@EAAKXZ @ 0x18012C510 (-AddRef@CFolderShortcut@@WDI@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WEA@EAAKXZ @ 0x18012C520 (-AddRef@CFolderShortcut@@WEA@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WEI@EAAKXZ @ 0x18012C530 (-AddRef@CFolderShortcut@@WEI@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WFA@EAAKXZ @ 0x18012C540 (-AddRef@CFolderShortcut@@WFA@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WFI@EAAKXZ @ 0x18012C550 (-AddRef@CFolderShortcut@@WFI@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WGA@EAAKXZ @ 0x18012C560 (-AddRef@CFolderShortcut@@WGA@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WGI@EAAKXZ @ 0x18012C570 (-AddRef@CFolderShortcut@@WGI@EAAKXZ.c)
 *     ?AddRef@COtherUsersFolder@@WHA@EAAKXZ @ 0x18012C580 (-AddRef@COtherUsersFolder@@WHA@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WHI@EAAKXZ @ 0x18012C590 (-AddRef@CFolderShortcut@@WHI@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@W7EAAKXZ @ 0x1801331D0 (-AddRef@CFolderShortcut@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CContextMenuForwarder::AddRef(CContextMenuForwarder *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 32);
}
