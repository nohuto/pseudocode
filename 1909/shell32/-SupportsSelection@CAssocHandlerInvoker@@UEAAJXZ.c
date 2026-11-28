/*
 * XREFs of ?SupportsSelection@CAssocHandlerInvoker@@UEAAJXZ @ 0x18025D130
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckSelectionSupport@CAssocHandlerInvoker@@AEAAJXZ @ 0x18025D7FC (-_CheckSelectionSupport@CAssocHandlerInvoker@@AEAAJXZ.c)
 */

__int64 __fastcall CAssocHandlerInvoker::SupportsSelection(CAssocHandlerInvoker *this)
{
  __int64 result; // rax

  result = CAssocHandlerInvoker::_CheckSelectionSupport((CAssocHandlerInvoker *)((char *)this - 16));
  if ( (int)result >= 0 )
    return *((_QWORD *)this + 2) == 0LL;
  return result;
}
