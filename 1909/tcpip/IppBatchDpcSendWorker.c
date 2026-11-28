/*
 * XREFs of IppBatchDpcSendWorker @ 0x1C018A1A0
 * Callers:
 *     IppBatchDpcWorker @ 0x1C018A270 (IppBatchDpcWorker.c)
 *     IppBatchSendPacket @ 0x1C018A410 (IppBatchSendPacket.c)
 * Callees:
 *     IppPacketizeDatagrams @ 0x1C002EDC0 (IppPacketizeDatagrams.c)
 *     IppFragmentPackets @ 0x1C002FDA0 (IppFragmentPackets.c)
 */

_UNKNOWN **__fastcall IppBatchDpcSendWorker(__int64 a1)
{
  _UNKNOWN **result; // rax
  _DWORD **v2; // rsi
  __int64 v3; // r12
  _DWORD *v4; // rbx
  _QWORD *v5; // rdi
  _QWORD *v6; // r14
  __int64 v7; // rbp
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  result = &retaddr;
  v2 = (_DWORD **)(a1 + 80);
  v3 = 2LL;
  do
  {
    v4 = *v2;
    if ( **v2 )
    {
      v5 = 0LL;
      v6 = 0LL;
      v7 = 0LL;
      do
      {
        result = (_UNKNOWN **)IppPacketizeDatagrams((__int64)&v4[80 * v7 + 2], 1);
        if ( (int)result >= 0 && (_DWORD)result != 259 )
        {
          if ( v6 )
            *v6 = &v4[80 * v7 + 2];
          else
            v5 = &v4[80 * v7 + 2];
          v6 = &v4[80 * v7 + 2];
        }
        v7 = (unsigned int)(v7 + 1);
      }
      while ( (unsigned int)v7 < *v4 );
      if ( v5 )
        result = (_UNKNOWN **)IppFragmentPackets(*(_QWORD *)(v5[24] + 40LL), v5);
      *v4 = 0;
    }
    ++v2;
    --v3;
  }
  while ( v3 );
  return result;
}
