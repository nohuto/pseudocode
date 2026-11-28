/*
 * XREFs of ?GetInternalName@CAssocHandler@@QEAAJPEAPEBG@Z @ 0x18000E2C8
 * Callers:
 *     ?_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z @ 0x18000DE6C (-_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z.c)
 * Callees:
 *     ?_EnsureAppPath@CAssocHandler@@AEAAJXZ @ 0x18000E300 (-_EnsureAppPath@CAssocHandler@@AEAAJXZ.c)
 */

__int64 __fastcall CAssocHandler::GetInternalName(CAssocHandler *this, const unsigned __int16 **a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = CAssocHandler::_EnsureAppPath(this);
  if ( (int)result >= 0 )
    *a2 = (const unsigned __int16 *)*((_QWORD *)this + 27);
  return result;
}
