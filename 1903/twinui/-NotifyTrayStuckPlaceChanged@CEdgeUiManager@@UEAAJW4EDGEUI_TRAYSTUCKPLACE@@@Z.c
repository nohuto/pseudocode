/*
 * XREFs of ?NotifyTrayStuckPlaceChanged@CEdgeUiManager@@UEAAJW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x18004A640
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x1800758F0 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 */

__int64 __fastcall CEdgeUiManager::NotifyTrayStuckPlaceChanged(
        CEdgeUiManager *this,
        EDGEUI_TRAYSTUCKPLACE trayStuckPlace)
{
  if ( LODWORD(this->_rgInvokers[5].ptr_) != trayStuckPlace )
  {
    LODWORD(this->_rgInvokers[5].ptr_) = trayStuckPlace;
    CEdgeUiManager::_LayoutEdgeUiInputs((CEdgeUiManager *)((char *)this - 136), EDGE_LAYOUT_TRAYSTUCKPLACECHANGE);
  }
  return 0LL;
}
