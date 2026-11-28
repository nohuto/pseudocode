/*
 * XREFs of ?_SetTitle@CAutoPlayHandlerChooser@@AEAAXXZ @ 0x1800FBA64
 * Callers:
 *     ?CreateChooser@CAutoPlayHandlerChooser@@QEAA_JXZ @ 0x1800F8684 (-CreateChooser@CAutoPlayHandlerChooser@@QEAA_JXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoPlayHandlerChooser::_SetTitle(DirectUI::Element **this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax
  const unsigned __int16 *v4; // rdx

  v2 = StrToID(L"SubTitle");
  Descendent = DirectUI::Element::FindDescendent(this[29], v2);
  if ( Descendent )
  {
    v4 = (const unsigned __int16 *)this[31];
    if ( v4 )
      DirectUI::Element::SetContentString(Descendent, v4);
    else
      DirectUI::Element::SetLayoutPos(Descendent, -3);
  }
}
