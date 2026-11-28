/*
 * XREFs of ?SetKeyState@CWRLExecuteCommandBase@@UEAAJK@Z @ 0x180091990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CWRLExecuteCommandBase::SetKeyState(CWRLExecuteCommandBase *this, unsigned int grfKeyState)
{
  __int64 result; // rax

  this->_grfKeyState = grfKeyState;
  result = 0LL;
  this->_state |= 2u;
  return result;
}
