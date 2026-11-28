/*
 * XREFs of WmsgRpcSecurityCallback @ 0x14000D0A0
 * Callers:
 *     <none>
 * Callees:
 *     IsRpcCallerLocalSystem @ 0x14000D0C0 (IsRpcCallerLocalSystem.c)
 */

__int64 WmsgRpcSecurityCallback()
{
  return (unsigned int)IsRpcCallerLocalSystem() == 0 ? 5 : 0;
}
