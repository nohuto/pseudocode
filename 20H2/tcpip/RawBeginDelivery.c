/*
 * XREFs of RawBeginDelivery @ 0x1C012014C
 * Callers:
 *     RawDeliverDatagrams @ 0x1C0092BD4 (RawDeliverDatagrams.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C003B9C4 (NetioRetreatNetBuffer.c)
 */

NDIS_STATUS __fastcall RawBeginDelivery(__int64 a1, __int64 a2)
{
  NDIS_STATUS result; // eax

  if ( !*(_QWORD *)(a2 + 72) )
  {
    *(_QWORD *)(a2 + 72) = 1LL;
    if ( *(_WORD *)(a1 + 24) == 2 )
      return NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(a2 + 8) + 8LL), *(_DWORD *)(a2 + 48), 0);
  }
  return result;
}
