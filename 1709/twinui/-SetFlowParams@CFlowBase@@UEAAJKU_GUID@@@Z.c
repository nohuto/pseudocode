/*
 * XREFs of ?SetFlowParams@CFlowBase@@UEAAJKU_GUID@@@Z @ 0x1800B9F70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFlowBase::SetFlowParams(CFlowBase *this, unsigned int dwFlags, _GUID *guidID)
{
  __int64 result; // rax

  this->_dwFlags = dwFlags;
  result = 0LL;
  this->_guidID = *guidID;
  return result;
}
