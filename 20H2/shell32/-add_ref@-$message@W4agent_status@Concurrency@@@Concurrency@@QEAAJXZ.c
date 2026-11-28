/*
 * XREFs of ?add_ref@?$message@W4agent_status@Concurrency@@@Concurrency@@QEAAJXZ @ 0x1800DA940
 * Callers:
 *     sub_18012EFD0 @ 0x18012EFD0 (sub_18012EFD0.c)
 *     sub_18012EFE0 @ 0x18012EFE0 (sub_18012EFE0.c)
 *     sub_18012FA30 @ 0x18012FA30 (sub_18012FA30.c)
 *     sub_18012FA40 @ 0x18012FA40 (sub_18012FA40.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Concurrency::message<enum Concurrency::agent_status>::add_ref(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
}
