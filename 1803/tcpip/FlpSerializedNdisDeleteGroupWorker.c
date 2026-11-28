/*
 * XREFs of FlpSerializedNdisDeleteGroupWorker @ 0x1C00814D0
 * Callers:
 *     <none>
 * Callees:
 *     FlpMulticastListSet @ 0x1C00814E4 (FlpMulticastListSet.c)
 */

__int64 __fastcall FlpSerializedNdisDeleteGroupWorker(__int64 a1, __int64 a2, __int64 a3)
{
  return FlpMulticastListSet(a1, a2, a3);
}
