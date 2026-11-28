/*
 * XREFs of LwUninitializeQueue @ 0x1C0124F38
 * Callers:
 *     WfpPacketQueueDestroy @ 0x1C0122988 (WfpPacketQueueDestroy.c)
 *     IPSecUninitializePacketBatchQueue @ 0x1C017404C (IPSecUninitializePacketBatchQueue.c)
 *     IPSecUninitializePacketQueue @ 0x1C0174088 (IPSecUninitializePacketQueue.c)
 * Callees:
 *     LwUninitializeQueueEx @ 0x1C0124F5C (LwUninitializeQueueEx.c)
 */

__int64 __fastcall LwUninitializeQueue(_BYTE *a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1[33] )
  {
    a1[33] = 0;
    if ( !a1[32] )
      return LwUninitializeQueueEx(a1);
  }
  return result;
}
