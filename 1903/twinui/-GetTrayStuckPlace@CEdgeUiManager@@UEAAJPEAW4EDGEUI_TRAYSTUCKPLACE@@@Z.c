/*
 * XREFs of ?GetTrayStuckPlace@CEdgeUiManager@@UEAAJPEAW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x180091EE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEdgeUiManager::GetTrayStuckPlace(CEdgeUiManager *this, EDGEUI_TRAYSTUCKPLACE *pTrayStuckPlace)
{
  *pTrayStuckPlace = (EDGEUI_TRAYSTUCKPLACE)this->_rgInvokers[5].ptr_;
  return 0LL;
}
