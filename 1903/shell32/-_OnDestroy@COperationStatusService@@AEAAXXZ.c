/*
 * XREFs of ?_OnDestroy@COperationStatusService@@AEAAXXZ @ 0x1802E0FE8
 * Callers:
 *     ?_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z @ 0x1802E11C8 (-_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall COperationStatusService::_OnDestroy(DirectUI::Element **this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax

  if ( this[29] )
  {
    v2 = StrToID(L"VerticalScrollBar");
    Descendent = DirectUI::Element::FindDescendent(this[29], v2);
    if ( Descendent )
      DirectUI::Element::RemoveListener(Descendent, (struct DirectUI::IElementListener *)(this + 10));
    DirectUI::Element::RemoveListener(this[29], (struct DirectUI::IElementListener *)(this + 10));
  }
}
