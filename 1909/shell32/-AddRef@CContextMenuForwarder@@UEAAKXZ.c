/*
 * XREFs of ?AddRef@CContextMenuForwarder@@UEAAKXZ @ 0x1800CDD00
 * Callers:
 *     ?AddRef@CFolderShortcut@@WBA@EAAKXZ @ 0x1801189F0 (-AddRef@CFolderShortcut@@WBA@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WBI@EAAKXZ @ 0x180118A00 (-AddRef@CFolderShortcut@@WBI@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WCA@EAAKXZ @ 0x180118A10 (-AddRef@CFolderShortcut@@WCA@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WCI@EAAKXZ @ 0x180118A20 (-AddRef@CFolderShortcut@@WCI@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WDA@EAAKXZ @ 0x180118A30 (-AddRef@CFolderShortcut@@WDA@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WDI@EAAKXZ @ 0x180118A40 (-AddRef@CFolderShortcut@@WDI@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WEA@EAAKXZ @ 0x180118A50 (-AddRef@CFolderShortcut@@WEA@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WEI@EAAKXZ @ 0x180118A60 (-AddRef@CFolderShortcut@@WEI@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WFA@EAAKXZ @ 0x180118A70 (-AddRef@CFolderShortcut@@WFA@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WFI@EAAKXZ @ 0x180118A80 (-AddRef@CFolderShortcut@@WFI@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WGA@EAAKXZ @ 0x180118A90 (-AddRef@CFolderShortcut@@WGA@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WGI@EAAKXZ @ 0x180118AA0 (-AddRef@CFolderShortcut@@WGI@EAAKXZ.c)
 *     ?AddRef@COtherUsersFolder@@WHA@EAAKXZ @ 0x180118AB0 (-AddRef@COtherUsersFolder@@WHA@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WHI@EAAKXZ @ 0x180118AC0 (-AddRef@CFolderShortcut@@WHI@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@W7EAAKXZ @ 0x18011F5C0 (-AddRef@CFolderShortcut@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CContextMenuForwarder::AddRef(CContextMenuForwarder *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 32);
}
