/*
 * XREFs of sub_18012FA30 @ 0x18012FA30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18012FA30(__int64 a1)
{
  return Concurrency::message<enum Concurrency::agent_status>::add_ref(a1 - 24);
}
