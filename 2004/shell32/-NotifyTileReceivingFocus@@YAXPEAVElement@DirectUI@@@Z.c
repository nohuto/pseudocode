/*
 * XREFs of ?NotifyTileReceivingFocus@@YAXPEAVElement@DirectUI@@@Z @ 0x180304E70
 * Callers:
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z @ 0x180452344 (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?GetParentOperationTile@CopyTileAnimationUtils@@YAPEAVElement@DirectUI@@PEAV23@@Z @ 0x1804524EC (-GetParentOperationTile@CopyTileAnimationUtils@@YAPEAVElement@DirectUI@@PEAV23@@Z.c)
 */

void __fastcall NotifyTileReceivingFocus(struct DirectUI::Element *a1, struct DirectUI::Element *a2)
{
  DirectUI::Element *ParentOperationTile; // rax
  _QWORD v4[5]; // [rsp+20h] [rbp-38h] BYREF

  ParentOperationTile = CopyTileAnimationUtils::GetParentOperationTile(a1, a2);
  if ( ParentOperationTile )
  {
    v4[1] = NotifyTileChangingFocusUID;
    v4[0] = ParentOperationTile;
    v4[4] = a1;
    DirectUI::Element::FireEvent(ParentOperationTile, (struct DirectUI::Event *)v4, 1, 0);
  }
}
