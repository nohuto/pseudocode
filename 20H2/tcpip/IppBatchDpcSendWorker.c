/*
 * XREFs of IppBatchDpcSendWorker @ 0x1C016BDE0
 * Callers:
 *     IppBatchDpcWorker @ 0x1C016BEB0 (IppBatchDpcWorker.c)
 *     IppBatchSendPacket @ 0x1C016C054 (IppBatchSendPacket.c)
 * Callees:
 *     IppPacketizeDatagrams @ 0x1C00423B0 (IppPacketizeDatagrams.c)
 *     IppFragmentPackets @ 0x1C00432A0 (IppFragmentPackets.c)
 */

char __fastcall IppBatchDpcSendWorker(__int64 a1, __int64 a2, __int16 a3)
{
  _UNKNOWN **v3; // rax
  _DWORD **v4; // rsi
  __int64 v5; // r12
  _DWORD *v6; // rbx
  _QWORD *v7; // rdi
  _QWORD *v8; // r14
  __int64 v9; // rbp
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  v3 = &retaddr;
  v4 = (_DWORD **)(a1 + 80);
  v5 = 2LL;
  do
  {
    v6 = *v4;
    if ( **v4 )
    {
      v7 = 0LL;
      v8 = 0LL;
      v9 = 0LL;
      do
      {
        LODWORD(v3) = IppPacketizeDatagrams((__int64)&v6[80 * v9 + 2], 1, a3);
        if ( (int)v3 >= 0 && (_DWORD)v3 != 259 )
        {
          if ( v8 )
            *v8 = &v6[80 * v9 + 2];
          else
            v7 = &v6[80 * v9 + 2];
          v8 = &v6[80 * v9 + 2];
        }
        v9 = (unsigned int)(v9 + 1);
      }
      while ( (unsigned int)v9 < *v6 );
      if ( v7 )
        LOBYTE(v3) = IppFragmentPackets(*(_QWORD *)(v7[24] + 40LL), v7);
      *v6 = 0;
    }
    ++v4;
    --v5;
  }
  while ( v5 );
  return (char)v3;
}
