/*
 * XREFs of IppBatchDpcSendWorker @ 0x1C0162138
 * Callers:
 *     IppBatchDpcWorker @ 0x1C0162200 (IppBatchDpcWorker.c)
 *     IppBatchSendPacket @ 0x1C0162390 (IppBatchSendPacket.c)
 * Callees:
 *     IppPacketizeDatagrams @ 0x1C0013B10 (IppPacketizeDatagrams.c)
 *     IppFragmentPackets @ 0x1C0015650 (IppFragmentPackets.c)
 */

char __fastcall IppBatchDpcSendWorker(__int64 a1)
{
  _UNKNOWN **v1; // rax
  _DWORD **v2; // rsi
  __int64 v3; // r12
  _DWORD *v4; // rbx
  _QWORD *v5; // rdi
  _QWORD *v6; // r14
  __int64 v7; // rbp
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  v1 = &retaddr;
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
        LODWORD(v1) = IppPacketizeDatagrams((__int64)&v4[80 * v7 + 2], 1);
        if ( (int)v1 >= 0 && (_DWORD)v1 != 259 )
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
        LOBYTE(v1) = IppFragmentPackets(*(_QWORD *)(v5[24] + 40LL), v5);
      *v4 = 0;
    }
    ++v2;
    --v3;
  }
  while ( v3 );
  return (char)v1;
}
