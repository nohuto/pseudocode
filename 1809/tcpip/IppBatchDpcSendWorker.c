/*
 * XREFs of IppBatchDpcSendWorker @ 0x1C0188FE0
 * Callers:
 *     IppBatchDpcWorker @ 0x1C01890A0 (IppBatchDpcWorker.c)
 *     IppBatchSendPacket @ 0x1C0189240 (IppBatchSendPacket.c)
 * Callees:
 *     IppPacketizeDatagrams @ 0x1C00743D0 (IppPacketizeDatagrams.c)
 *     IppFragmentPackets @ 0x1C00755B0 (IppFragmentPackets.c)
 */

char __fastcall IppBatchDpcSendWorker(__int64 a1)
{
  _UNKNOWN **v1; // rax
  unsigned int **v2; // rsi
  __int64 v3; // r12
  unsigned int *v4; // rbx
  unsigned int *v5; // rdi
  unsigned int *v6; // r14
  unsigned int v7; // ebp
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  v1 = &retaddr;
  v2 = (unsigned int **)(a1 + 80);
  v3 = 2LL;
  do
  {
    v4 = *v2;
    if ( **v2 )
    {
      v5 = 0LL;
      v6 = 0LL;
      v7 = 0;
      do
      {
        LODWORD(v1) = IppPacketizeDatagrams((__int64)&v4[82 * v7 + 2], 1);
        if ( (int)v1 >= 0 && (_DWORD)v1 != 259 )
        {
          if ( v6 )
            *(_QWORD *)v6 = &v4[82 * v7 + 2];
          else
            v5 = &v4[82 * v7 + 2];
          v6 = &v4[82 * v7 + 2];
        }
        ++v7;
      }
      while ( v7 < *v4 );
      if ( v5 )
        LOBYTE(v1) = IppFragmentPackets(*(_QWORD *)(*((_QWORD *)v5 + 24) + 40LL), v5);
      *v4 = 0;
    }
    ++v2;
    --v3;
  }
  while ( v3 );
  return (char)v1;
}
