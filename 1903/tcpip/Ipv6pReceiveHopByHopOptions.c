/*
 * XREFs of Ipv6pReceiveHopByHopOptions @ 0x1C01ABAE0
 * Callers:
 *     <none>
 * Callees:
 *     IppSendError @ 0x1C007BCD0 (IppSendError.c)
 */

char __fastcall Ipv6pReceiveHopByHopOptions(__int64 a1)
{
  unsigned __int64 v1; // rax
  __int64 v2; // rsi
  __int64 v3; // r14
  __int64 v4; // rbp
  unsigned __int8 *DataBuffer; // rax
  unsigned __int8 *v6; // rdi
  unsigned int v7; // ebx
  __int16 Storage; // [rsp+60h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 192);
  v2 = a1;
  v3 = *(_QWORD *)(v1 + 40);
  Storage = 0;
  do
  {
    v4 = *(_QWORD *)(v2 + 8);
    if ( v4 )
    {
      if ( *(int *)(v4 + 140) >= 0 )
      {
        v1 = (unsigned __int64)*(unsigned int *)(v2 + 44) << 6;
        if ( *(_BYTE *)(v1 + v3 + 528) )
        {
          if ( *(_DWORD *)(v2 + 44) )
            return v1;
          if ( *(_DWORD *)(v2 + 48) == 40 )
          {
            DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(*(PNET_BUFFER *)(v4 + 8), 2u, &Storage, 1u, 0);
            *(_WORD *)(v2 + 282) = *(_WORD *)(v2 + 48);
            v6 = DataBuffer;
            v7 = 8 * DataBuffer[1] + 8;
            NetioAdvanceNetBufferList(v4, v7);
            *(_DWORD *)(v2 + 48) += v7;
            LODWORD(v1) = *v6;
            *(_DWORD *)(v2 + 44) = v1;
          }
          else
          {
            *(_DWORD *)(v2 + 44) = 59;
            *(_DWORD *)(v4 + 140) = -1073741285;
            LOBYTE(v1) = IppSendError(0, Ipv6Global, v2, 4, 1, 671088640, 0);
          }
        }
      }
    }
    v2 = *(_QWORD *)v2;
  }
  while ( v2 );
  return v1;
}
