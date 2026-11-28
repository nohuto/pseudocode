/*
 * XREFs of ?SetPinned@CAppListTileElement@@QEAAJ_N@Z @ 0x18027DD00
 * Callers:
 *     ?OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180009570 (-OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_PopulateElementWithExtensionTiles@CAppListTileFactory@@AEAAJPEAUIObjectArray@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x18027D650 (-_PopulateElementWithExtensionTiles@CAppListTileFactory@@AEAAJPEAUIObjectArray@@W4TILE_STYLE@@PE.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppListTileElement::SetPinned(CAppListTileElement *this)
{
  struct DirectUI::Value *Bool; // rax
  DirectUI::Value *v3; // rdi
  unsigned int v5; // ebx

  Bool = DirectUI::Value::CreateBool(1);
  v3 = Bool;
  if ( !Bool )
    return 2147942414LL;
  v5 = DirectUI::Element::SetValue(
         this,
         (const struct DirectUI::PropertyInfo *(*)(void))CAppListTileElement::PinnedProp,
         1,
         Bool);
  DirectUI::Value::Release(v3);
  return v5;
}
