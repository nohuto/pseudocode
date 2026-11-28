/*
 * XREFs of ?_UpdateDescription@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1803B1238
 * Callers:
 *     ?_EnumSharingTargets@SharingUI@@AEAAJXZ @ 0x1803AF8E0 (-_EnumSharingTargets@SharingUI@@AEAAJXZ.c)
 *     ?_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z @ 0x1803B03B4 (-_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z.c)
 * Callees:
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z @ 0x180413324 (-DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANC.c)
 */

void __fastcall SharingUI::_UpdateDescription(SharingUI *this, DirectUI::Element *peDescription)
{
  wchar_t *pszDescription; // r8
  __int64 v4; // rax

  pszDescription = this->_itemDescriptor.pszDescription;
  if ( !pszDescription )
    goto LABEL_6;
  v4 = -1LL;
  do
    ++v4;
  while ( pszDescription[v4] );
  if ( !v4 || DUI_SetElementStringProperty(peDescription, DirectUI::Element::ContentProp, pszDescription, 0LL) < 0 )
  {
LABEL_6:
    DirectUI::Element::SetLayoutPos(peDescription, -3);
    DirectUI::Element::SetVisible(peDescription, 0);
  }
}
