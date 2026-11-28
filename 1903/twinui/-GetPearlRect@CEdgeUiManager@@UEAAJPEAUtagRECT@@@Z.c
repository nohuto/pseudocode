/*
 * XREFs of ?GetPearlRect@CEdgeUiManager@@UEAAJPEAUtagRECT@@@Z @ 0x180091EA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEdgeUiManager::GetPearlRect(CEdgeUiManager *this, tagRECT *pPearlRect)
{
  __int64 result; // rax

  result = 0LL;
  *pPearlRect = *(tagRECT *)&this->_rgInvokers[6].ptr_;
  return result;
}
