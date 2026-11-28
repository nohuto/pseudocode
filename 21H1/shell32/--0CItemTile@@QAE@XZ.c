/*
 * XREFs of ??0CItemTile@@QAE@XZ @ 0x69BF7E02
 * Callers:
 *     ?Create@CItemTile@@SGJPAVDUIXmlParser@DirectUI@@W4CONFLICTDLG_ITEMTILE_TYPE@@HPAUISyncMgrConflictItems@@PAVElement@3@PAKPAPAV63@@Z @ 0x69BF8050 (-Create@CItemTile@@SGJPAVDUIXmlParser@DirectUI@@W4CONFLICTDLG_ITEMTILE_TYPE@@HPAUISyncMgrConflic.c)
 * Callees:
 *     <none>
 */

CItemTile *__thiscall CItemTile::CItemTile(CItemTile *this)
{
  DirectUI::Element::Element(this);
  *(_DWORD *)this = &CItemTile::`vftable';
  *((_DWORD *)this + 35) = 0;
  memset((char *)this + 144, 0, 0x20u);
  return this;
}
