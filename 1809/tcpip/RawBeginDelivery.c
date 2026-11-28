/*
 * XREFs of RawBeginDelivery @ 0x1C00022B8
 * Callers:
 *     RawReceiveDatagrams @ 0x1C009009C (RawReceiveDatagrams.c)
 *     RawDeliverDatagrams @ 0x1C00A912C (RawDeliverDatagrams.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C000257C (NetioRetreatNetBuffer.c)
 */

__int64 __fastcall RawBeginDelivery(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( !*(_QWORD *)(a2 + 72) )
  {
    *(_QWORD *)(a2 + 72) = 1LL;
    if ( *(_WORD *)(a1 + 24) == 2 )
      return NetioRetreatNetBuffer(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL), *(unsigned int *)(a2 + 48), 0LL);
  }
  return result;
}
