/*
 * XREFs of WmsgRpcSecurityCallback @ 0x1400635E0
 * Callers:
 *     <none>
 * Callees:
 *     IsRpcCallerLocalSystem @ 0x140062C78 (IsRpcCallerLocalSystem.c)
 */

__int64 WmsgRpcSecurityCallback()
{
  return !IsRpcCallerLocalSystem() ? 5 : 0;
}
