/*
 * XREFs of LwUninitializeQueue @ 0x1C01585E0
 * Callers:
 *     WfpPacketQueueDestroy @ 0x1C01560B8 (WfpPacketQueueDestroy.c)
 *     IPSecUninitializePacketBatchQueue @ 0x1C019B090 (IPSecUninitializePacketBatchQueue.c)
 *     IPSecUninitializePacketQueue @ 0x1C019B0CC (IPSecUninitializePacketQueue.c)
 * Callees:
 *     LwUninitializeQueueEx @ 0x1C0158604 (LwUninitializeQueueEx.c)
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
