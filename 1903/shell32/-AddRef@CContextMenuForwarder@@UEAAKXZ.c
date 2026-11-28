/*
 * XREFs of ?AddRef@CContextMenuForwarder@@UEAAKXZ @ 0x1800CD920
 * Callers:
 *     ?AddRef@CFolderShortcut@@WBA@EAAKXZ @ 0x180119640 (-AddRef@CFolderShortcut@@WBA@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WBI@EAAKXZ @ 0x180119650 (-AddRef@CFolderShortcut@@WBI@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WCA@EAAKXZ @ 0x180119660 (-AddRef@CFolderShortcut@@WCA@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WCI@EAAKXZ @ 0x180119670 (-AddRef@CFolderShortcut@@WCI@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WDA@EAAKXZ @ 0x180119680 (-AddRef@CFolderShortcut@@WDA@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WDI@EAAKXZ @ 0x180119690 (-AddRef@CFolderShortcut@@WDI@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WEA@EAAKXZ @ 0x1801196A0 (-AddRef@CFolderShortcut@@WEA@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WEI@EAAKXZ @ 0x1801196B0 (-AddRef@CFolderShortcut@@WEI@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WFA@EAAKXZ @ 0x1801196C0 (-AddRef@CFolderShortcut@@WFA@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WFI@EAAKXZ @ 0x1801196D0 (-AddRef@CFolderShortcut@@WFI@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WGA@EAAKXZ @ 0x1801196E0 (-AddRef@CFolderShortcut@@WGA@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WGI@EAAKXZ @ 0x1801196F0 (-AddRef@CFolderShortcut@@WGI@EAAKXZ.c)
 *     ?AddRef@COtherUsersFolder@@WHA@EAAKXZ @ 0x180119700 (-AddRef@COtherUsersFolder@@WHA@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WHI@EAAKXZ @ 0x180119710 (-AddRef@CFolderShortcut@@WHI@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@W7EAAKXZ @ 0x180120190 (-AddRef@CFolderShortcut@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CContextMenuForwarder::AddRef(CContextMenuForwarder *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 32);
}
