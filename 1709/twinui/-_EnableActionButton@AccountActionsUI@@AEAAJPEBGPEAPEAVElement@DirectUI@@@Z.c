/*
 * XREFs of ?_EnableActionButton@AccountActionsUI@@AEAAJPEBGPEAPEAVElement@DirectUI@@@Z @ 0x1803B205C
 * Callers:
 *     ?_EnableActionButtons@AccountActionsUI@@AEAAJW4ACCOUNT_ACTION@@@Z @ 0x1803B20F4 (-_EnableActionButtons@AccountActionsUI@@AEAAJW4ACCOUNT_ACTION@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall AccountActionsUI::_EnableActionButton(
        AccountActionsUI *this,
        const wchar_t *pszId,
        DirectUI::Element **peOut)
{
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v7; // rbx
  HRESULT result; // eax

  v5 = StrToID(pszId);
  Descendent = DirectUI::Element::FindDescendent(this, v5);
  v7 = Descendent;
  if ( !Descendent )
    return -2147418113;
  result = DirectUI::Element::SetLayoutPos(Descendent, 1);
  if ( result >= 0 )
  {
    result = DirectUI::Element::AddListener(
               v7,
               (struct DirectUI::IElementListener *)((unsigned __int64)&this->CSafeElementListenerCB & -(__int64)(this != 0LL)));
    if ( result >= 0 )
    {
      if ( !this->_peFirstActionButton )
        this->_peFirstActionButton = v7;
      this->_peLastActionButton = v7;
      *peOut = v7;
    }
  }
  return result;
}
