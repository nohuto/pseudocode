/*
 * XREFs of ?RemoveHandlerGroup@CAutoPlayHandlerChooser@@MEAAJW4tag_GROUPIDS@@@Z @ 0x18016FD30
 * Callers:
 *     <none>
 * Callees:
 *     ?_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z @ 0x1801710A8 (-_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::RemoveHandlerGroup(CAutoPlayHandlerChooser *this, tag_GROUPIDS iGroupID)
{
  __int64 v2; // rbx
  int v4; // edi
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rsi
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // rax
  DirectUI::Element *v9; // rbx
  int v10; // edx

  v2 = iGroupID;
  v4 = 0;
  v5 = StrToID(g_rgGroupTitleElements[iGroupID]);
  Descendent = DirectUI::Element::FindDescendent(this->_peRoot, v5);
  v7 = StrToID(g_rgGroupItemElements[v2]);
  v8 = DirectUI::Element::FindDescendent(this->_peRoot, v7);
  v9 = v8;
  if ( Descendent )
  {
    if ( v8 )
    {
      v4 = DirectUI::Element::SetLayoutPos(Descendent, -3);
      if ( v4 >= 0 )
      {
        v4 = DirectUI::Element::RemoveAll(v9);
        if ( v4 >= 0 )
        {
          v4 = DirectUI::Element::SetLayoutPos(Descendent, -3);
          if ( v4 >= 0 )
            return (unsigned int)CAutoPlayHandlerChooser::_CalculateAndSetScrollViewerHeight(this, v10);
        }
      }
    }
  }
  return (unsigned int)v4;
}
