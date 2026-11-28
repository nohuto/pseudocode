/*
 * XREFs of ?get_BoundingRectangle@CPlaceModeButtonAcc@@UEAAJPEAUUiaRect@@@Z @ 0x1800B9AE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPlaceModeButtonAcc::get_BoundingRectangle(CPlaceModeButtonAcc *this, UiaRect *pRetVal)
{
  __int64 result; // rax

  pRetVal->left = (double)*(int *)&this->_fEnabled;
  pRetVal->top = (double)(int)this->_iItem;
  pRetVal->width = (double)(this->_rc.left - *(_DWORD *)&this->_fEnabled);
  result = 0LL;
  pRetVal->height = (double)(this->_rc.top - this->_iItem);
  return result;
}
