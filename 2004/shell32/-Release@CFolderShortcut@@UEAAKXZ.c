/*
 * XREFs of ?Release@CFolderShortcut@@UEAAKXZ @ 0x1803CA160
 * Callers:
 *     ?Release@CFolderShortcut@@W7EAAKXZ @ 0x180133570 (-Release@CFolderShortcut@@W7EAAKXZ.c)
 *     ?Release@CFolderShortcut@@WBA@EAAKXZ @ 0x180133580 (-Release@CFolderShortcut@@WBA@EAAKXZ.c)
 *     ?Release@CFolderShortcut@@WBI@EAAKXZ @ 0x180133590 (-Release@CFolderShortcut@@WBI@EAAKXZ.c)
 *     ?Release@CFolderShortcut@@WCA@EAAKXZ @ 0x1801335A0 (-Release@CFolderShortcut@@WCA@EAAKXZ.c)
 *     ?Release@CFolderShortcut@@WCI@EAAKXZ @ 0x1801335B0 (-Release@CFolderShortcut@@WCI@EAAKXZ.c)
 *     ?Release@CFolderShortcut@@WDA@EAAKXZ @ 0x1801335C0 (-Release@CFolderShortcut@@WDA@EAAKXZ.c)
 *     ?Release@CFolderShortcut@@WDI@EAAKXZ @ 0x1801335D0 (-Release@CFolderShortcut@@WDI@EAAKXZ.c)
 *     ?Release@CFolderShortcut@@WEA@EAAKXZ @ 0x1801335E0 (-Release@CFolderShortcut@@WEA@EAAKXZ.c)
 *     ?Release@CFolderShortcut@@WEI@EAAKXZ @ 0x1801335F0 (-Release@CFolderShortcut@@WEI@EAAKXZ.c)
 *     ?Release@CFolderShortcut@@WFA@EAAKXZ @ 0x180133600 (-Release@CFolderShortcut@@WFA@EAAKXZ.c)
 *     ?Release@CFolderShortcut@@WFI@EAAKXZ @ 0x180133610 (-Release@CFolderShortcut@@WFI@EAAKXZ.c)
 *     ?Release@CFolderShortcut@@WGA@EAAKXZ @ 0x180133620 (-Release@CFolderShortcut@@WGA@EAAKXZ.c)
 *     ?Release@CFolderShortcut@@WGI@EAAKXZ @ 0x180133630 (-Release@CFolderShortcut@@WGI@EAAKXZ.c)
 *     ?Release@CFolderShortcut@@WHA@EAAKXZ @ 0x180133640 (-Release@CFolderShortcut@@WHA@EAAKXZ.c)
 *     ?Release@CFolderShortcut@@WHI@EAAKXZ @ 0x180133650 (-Release@CFolderShortcut@@WHI@EAAKXZ.c)
 *     CFolderShortcut_CreateInstance @ 0x1803CB7D0 (CFolderShortcut_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CFolderShortcut@@AEAA@XZ @ 0x1803C8060 (--1CFolderShortcut@@AEAA@XZ.c)
 */

__int64 __fastcall CFolderShortcut::Release(CFolderShortcut *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 32);
  if ( !v2 && this )
  {
    CFolderShortcut::~CFolderShortcut(this);
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x2F8);
  }
  return v2;
}
