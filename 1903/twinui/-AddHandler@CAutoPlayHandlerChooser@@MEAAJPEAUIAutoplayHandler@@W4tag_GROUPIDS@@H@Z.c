/*
 * XREFs of ?AddHandler@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@W4tag_GROUPIDS@@H@Z @ 0x18016DD40
 * Callers:
 *     ?_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z @ 0x180177618 (-_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z.c)
 * Callees:
 *     ?AddHandler@CAutoPlayHandlerChooser@@IEAAJPEAVElement@DirectUI@@PEAUIAutoplayHandler@@W4tag_GROUPIDS@@@Z @ 0x18016DC4C (-AddHandler@CAutoPlayHandlerChooser@@IEAAJPEAVElement@DirectUI@@PEAUIAutoplayHandler@@W4tag_GROU.c)
 *     ?_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z @ 0x1801710A8 (-_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z.c)
 *     ?_RemoveAndGetHandler@CAutoPlayHandlerChooser@@AEAAJPEAUIAutoplayHandler@@PEAPEAVAutoPlayTile@@@Z @ 0x1801721F8 (-_RemoveAndGetHandler@CAutoPlayHandlerChooser@@AEAAJPEAUIAutoplayHandler@@PEAPEAVAutoPlayTile@@@.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::AddHandler(
        CAutoPlayHandlerChooser *this,
        IAutoplayHandler *pHandler,
        tag_GROUPIDS iGroupID,
        int fReplaceExisting)
{
  int v8; // ebx
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v11; // rsi
  int v12; // edx
  AutoPlayTile *pAutoPlayTile; // [rsp+40h] [rbp+8h] BYREF

  v8 = -2147024809;
  v9 = StrToID(g_rgGroupItemElements[iGroupID]);
  Descendent = DirectUI::Element::FindDescendent(this->_peRoot, v9);
  v11 = Descendent;
  if ( Descendent )
  {
    v8 = DirectUI::Element::SetLayoutPos(Descendent, 1);
    if ( v8 >= 0 )
    {
      if ( !fReplaceExisting )
        return (unsigned int)CAutoPlayHandlerChooser::AddHandler(this, v11, pHandler, iGroupID);
      v8 = CAutoPlayHandlerChooser::_RemoveAndGetHandler(this, pHandler, &pAutoPlayTile);
      if ( v8 >= 0 )
      {
        v8 = DirectUI::Element::Add(v11, pAutoPlayTile);
        if ( v8 >= 0 )
          return (unsigned int)CAutoPlayHandlerChooser::_CalculateAndSetScrollViewerHeight(this, v12);
      }
    }
  }
  return (unsigned int)v8;
}
