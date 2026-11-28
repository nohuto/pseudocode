/*
 * XREFs of sub_18012EFE0 @ 0x18012EFE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18012EFE0(__int64 a1)
{
  return Concurrency::message<enum Concurrency::agent_status>::add_ref(a1 - 16);
}
