/*
 * XREFs of ?SetTaskScheduler@CAppListTileElement@@QEAAJPEAUIShellTaskScheduler@@@Z @ 0x1802AE2FC
 * Callers:
 *     ?_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x1802AC804 (-_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYL.c)
 * Callees:
 *     ??$ElementCast@VCShellItemThumbnailElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCShellItemThumbnailElement@@@Z @ 0x1802ACD30 (--$ElementCast@VCShellItemThumbnailElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCShellItemThumbnai.c)
 *     ?SetTaskScheduler@CShellItemThumbnailElement@@QEAAJPEAUIShellTaskScheduler@@@Z @ 0x1804300EC (-SetTaskScheduler@CShellItemThumbnailElement@@QEAAJPEAUIShellTaskScheduler@@@Z.c)
 */

HRESULT __fastcall CAppListTileElement::SetTaskScheduler(CAppListTileElement *this, IShellTaskScheduler *psts)
{
  unsigned __int16 v4; // ax
  CShellItemThumbnailElement *Descendent; // rax
  HRESULT result; // eax
  CShellItemThumbnailElement *pIcon; // [rsp+40h] [rbp+18h] BYREF

  v4 = StrToID(L"Icon");
  Descendent = (CShellItemThumbnailElement *)DirectUI::Element::FindDescendent(this, v4);
  result = ElementCast<CShellItemThumbnailElement>(Descendent, &pIcon);
  if ( result >= 0 )
    return CShellItemThumbnailElement::SetTaskScheduler(pIcon, psts);
  return result;
}
