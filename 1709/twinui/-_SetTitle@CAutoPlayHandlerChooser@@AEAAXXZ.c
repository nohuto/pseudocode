/*
 * XREFs of ?_SetTitle@CAutoPlayHandlerChooser@@AEAAXXZ @ 0x1801BD76C
 * Callers:
 *     ?CreateChooser@CAutoPlayHandlerChooser@@QEAA_JXZ @ 0x1801BA408 (-CreateChooser@CAutoPlayHandlerChooser@@QEAA_JXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoPlayHandlerChooser::_SetTitle(CAutoPlayHandlerChooser *this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax
  wchar_t *pszHeader; // rdx

  v2 = StrToID(L"SubTitle");
  Descendent = DirectUI::Element::FindDescendent(this->_peRoot, v2);
  if ( Descendent )
  {
    pszHeader = this->_pszHeader;
    if ( pszHeader )
      DirectUI::Element::SetContentString(Descendent, pszHeader);
    else
      DirectUI::Element::SetLayoutPos(Descendent, -3);
  }
}
