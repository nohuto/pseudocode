/*
 * XREFs of ?IsDwmRequiredInSession@CSession@@QEAAHXZ @ 0x14002C064
 * Callers:
 *     WinMain @ 0x140021520 (WinMain.c)
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14002C250 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x14002C3A8 (-QueryRemoteSessionType@CSession@@AEAA-AW4_SESSIONTYPE@@XZ.c)
 */

_BOOL8 __fastcall CSession::IsDwmRequiredInSession(CSession *this)
{
  return (unsigned int)CSession::QueryRemoteSessionType(this) != 8;
}
