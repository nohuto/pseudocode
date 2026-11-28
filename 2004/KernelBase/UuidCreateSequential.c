/*
 * XREFs of UuidCreateSequential @ 0x180082DE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

RPC_STATUS __stdcall UuidCreateSequential(UUID *Uuid)
{
  RPC_STATUS result; // eax

  result = 14;
  *Uuid = 0LL;
  return result;
}
