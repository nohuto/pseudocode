/*
 * XREFs of ?ResetCallState@CLockScreenCallBroker@@UEAAJAEBU_GUID@@@Z @ 0x1802D1B60
 * Callers:
 *     <none>
 * Callees:
 *     ?_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z @ 0x1802D1F90 (-_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z.c)
 *     ?_ValidateConnectionGuid@CLockScreenCallBroker@@AEBA_NAEBU_GUID@@@Z @ 0x1802D220C (-_ValidateConnectionGuid@CLockScreenCallBroker@@AEBA_NAEBU_GUID@@@Z.c)
 */

__int64 __fastcall CLockScreenCallBroker::ResetCallState(CLockScreenCallBroker *this, const _GUID *guidConnection)
{
  CLockScreenCallBroker *v2; // r10

  if ( CLockScreenCallBroker::_ValidateConnectionGuid((CLockScreenCallBroker *)((char *)this - 32), guidConnection) )
    CLockScreenCallBroker::_ResetCallState(v2, TraceLogging|Telemetry);
  return 0LL;
}
