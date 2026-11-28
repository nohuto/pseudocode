/*
 * XREFs of WmsgRpcSecurityCallback @ 0x14002FCD0
 * Callers:
 *     <none>
 * Callees:
 *     IsRpcCallerLocalSystem @ 0x14002FCF0 (IsRpcCallerLocalSystem.c)
 */

__int64 WmsgRpcSecurityCallback()
{
  return (unsigned int)IsRpcCallerLocalSystem() == 0 ? 5 : 0;
}
