/*
 * XREFs of ?Release@CFolderShortcut@@UEAAKXZ @ 0x180395DD0
 * Callers:
 *     ?Release@CFolderShortcut@@W7EAAKXZ @ 0x18011F960 (-Release@CFolderShortcut@@W7EAAKXZ.c)
 *     ?Release@CFolderShortcut@@WBA@EAAKXZ @ 0x18011F970 (-Release@CFolderShortcut@@WBA@EAAKXZ.c)
 *     ?Release@CFolderShortcut@@WBI@EAAKXZ @ 0x18011F980 (-Release@CFolderShortcut@@WBI@EAAKXZ.c)
 *     ?Release@CFolderShortcut@@WCA@EAAKXZ @ 0x18011F990 (-Release@CFolderShortcut@@WCA@EAAKXZ.c)
 *     ?Release@CFolderShortcut@@WCI@EAAKXZ @ 0x18011F9A0 (-Release@CFolderShortcut@@WCI@EAAKXZ.c)
 *     ?Release@CFolderShortcut@@WDA@EAAKXZ @ 0x18011F9B0 (-Release@CFolderShortcut@@WDA@EAAKXZ.c)
 *     ?Release@CFolderShortcut@@WDI@EAAKXZ @ 0x18011F9C0 (-Release@CFolderShortcut@@WDI@EAAKXZ.c)
 *     ?Release@CFolderShortcut@@WEA@EAAKXZ @ 0x18011F9D0 (-Release@CFolderShortcut@@WEA@EAAKXZ.c)
 *     ?Release@CFolderShortcut@@WEI@EAAKXZ @ 0x18011F9E0 (-Release@CFolderShortcut@@WEI@EAAKXZ.c)
 *     ?Release@CFolderShortcut@@WFA@EAAKXZ @ 0x18011F9F0 (-Release@CFolderShortcut@@WFA@EAAKXZ.c)
 *     ?Release@CFolderShortcut@@WFI@EAAKXZ @ 0x18011FA00 (-Release@CFolderShortcut@@WFI@EAAKXZ.c)
 *     ?Release@CFolderShortcut@@WGA@EAAKXZ @ 0x18011FA10 (-Release@CFolderShortcut@@WGA@EAAKXZ.c)
 *     ?Release@CFolderShortcut@@WGI@EAAKXZ @ 0x18011FA20 (-Release@CFolderShortcut@@WGI@EAAKXZ.c)
 *     ?Release@CFolderShortcut@@WHA@EAAKXZ @ 0x18011FA30 (-Release@CFolderShortcut@@WHA@EAAKXZ.c)
 *     ?Release@CFolderShortcut@@WHI@EAAKXZ @ 0x18011FA40 (-Release@CFolderShortcut@@WHI@EAAKXZ.c)
 *     CFolderShortcut_CreateInstance @ 0x180397420 (CFolderShortcut_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CFolderShortcut@@AEAA@XZ @ 0x180393D10 (--1CFolderShortcut@@AEAA@XZ.c)
 */

__int64 __fastcall CFolderShortcut::Release(CFolderShortcut *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 32);
  if ( !v2 && this )
  {
    CFolderShortcut::~CFolderShortcut(this);
    operator delete(this);
  }
  return v2;
}
