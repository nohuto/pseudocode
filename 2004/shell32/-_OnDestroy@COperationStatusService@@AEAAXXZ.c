/*
 * XREFs of ?_OnDestroy@COperationStatusService@@AEAAXXZ @ 0x180311C08
 * Callers:
 *     ?_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z @ 0x180311DE4 (-_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall COperationStatusService::_OnDestroy(COperationStatusService *this)
{
  DirectUI::Element *v1; // rbx
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rax

  v1 = (DirectUI::Element *)*((_QWORD *)this + 29);
  if ( v1 )
  {
    v3 = StrToID(L"VerticalScrollBar");
    Descendent = DirectUI::Element::FindDescendent(v1, v3);
    if ( Descendent )
      DirectUI::Element::RemoveListener(Descendent, (COperationStatusService *)((char *)this + 80));
    DirectUI::Element::RemoveListener(
      *((DirectUI::Element **)this + 29),
      (COperationStatusService *)((char *)this + 80));
  }
}
