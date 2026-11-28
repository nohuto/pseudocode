/*
 * XREFs of ?SetFlowParams@CFlowBase@@UEAAJKU_GUID@@@Z @ 0x180092BD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFlowBase::SetFlowParams(CFlowBase *this, unsigned int dwFlags, _GUID *guidID)
{
  _GUID v3; // xmm0
  __int64 result; // rax

  v3 = *guidID;
  this->_dwFlags = dwFlags;
  result = 0LL;
  this->_guidID = v3;
  return result;
}
