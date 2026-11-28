/*
 * XREFs of ?GetTraySearchBoxVisibility@CEdgeUiManager@@UEAAJPEAH@Z @ 0x180091EC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEdgeUiManager::GetTraySearchBoxVisibility(CEdgeUiManager *this, int *pSearchBoxVisibility)
{
  *pSearchBoxVisibility = HIDWORD(this->_rgInvokers[5].ptr_);
  return 0LL;
}
