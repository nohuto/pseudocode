/*
 * XREFs of ?AddHandlerToNewGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@PEAGW4tag_GROUPIDS@@@Z @ 0x18016DFD0
 * Callers:
 *     ?_PopulateUIForDeviceStage@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z @ 0x180177CB4 (-_PopulateUIForDeviceStage@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z.c)
 *     ?_PopulateUIFromNewHandlerList@CAutoplayDialog@@AEAAJPEAUIAutoplayHandlerList@@@Z @ 0x18017829C (-_PopulateUIFromNewHandlerList@CAutoplayDialog@@AEAAJPEAUIAutoplayHandlerList@@@Z.c)
 * Callees:
 *     ?AddHandler@CAutoPlayHandlerChooser@@IEAAJPEAVElement@DirectUI@@PEAUIAutoplayHandler@@W4tag_GROUPIDS@@@Z @ 0x18016DC4C (-AddHandler@CAutoPlayHandlerChooser@@IEAAJPEAVElement@DirectUI@@PEAUIAutoplayHandler@@W4tag_GROU.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::AddHandlerToNewGroup(
        CAutoPlayHandlerChooser *this,
        IAutoplayHandler *pHandler,
        wchar_t *pszGroupLabel,
        tag_GROUPIDS iGroupID)
{
  __int64 v4; // r15
  int v8; // edi
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // r14
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // rax
  DirectUI::Element *v13; // rbx
  int v14; // eax

  v4 = iGroupID;
  v8 = 0;
  v9 = StrToID(g_rgGroupTitleElements[iGroupID]);
  Descendent = DirectUI::Element::FindDescendent(this->_peRoot, v9);
  v11 = StrToID(g_rgGroupItemElements[v4]);
  v12 = DirectUI::Element::FindDescendent(this->_peRoot, v11);
  v13 = v12;
  if ( Descendent )
  {
    if ( v12 )
    {
      if ( !pszGroupLabel
        || (v8 = DirectUI::Element::SetContentString(Descendent, pszGroupLabel), v8 >= 0)
        && (v14 = DirectUI::Element::SetLayoutPos(Descendent, 1), this->_fShowingHeaders = 1, v8 = v14, v14 >= 0) )
      {
        v8 = DirectUI::Element::SetLayoutPos(v13, 1);
        if ( v8 >= 0 )
          return (unsigned int)CAutoPlayHandlerChooser::AddHandler(this, v13, pHandler, (tag_GROUPIDS)v4);
      }
    }
  }
  return (unsigned int)v8;
}
