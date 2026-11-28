/*
 * XREFs of WmsgRpcSecurityCallback @ 0x14002F720
 * Callers:
 *     <none>
 * Callees:
 *     IsRpcCallerLocalSystem @ 0x14002F740 (IsRpcCallerLocalSystem.c)
 */

__int64 WmsgRpcSecurityCallback()
{
  return (unsigned int)IsRpcCallerLocalSystem() == 0 ? 5 : 0;
}
