/*
 * XREFs of Ipv6pReceiveHopByHopOptions @ 0x1C0198DF0
 * Callers:
 *     <none>
 * Callees:
 *     IppSendError @ 0x1C00563AC (IppSendError.c)
 */

__int64 __fastcall Ipv6pReceiveHopByHopOptions(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rsi
  __int64 v3; // r14
  __int64 v4; // rbp
  unsigned __int8 *DataBuffer; // rax
  unsigned __int8 *v6; // rdi
  unsigned int v7; // ebx
  __int16 Storage; // [rsp+60h] [rbp+8h] BYREF

  result = *(_QWORD *)(a1 + 192);
  v2 = a1;
  v3 = *(_QWORD *)(result + 40);
  Storage = 0;
  do
  {
    v4 = *(_QWORD *)(v2 + 8);
    if ( v4 )
    {
      if ( *(int *)(v4 + 140) >= 0 )
      {
        result = (unsigned __int64)*(unsigned int *)(v2 + 44) << 6;
        if ( *(_BYTE *)(result + v3 + 528) )
        {
          if ( *(_DWORD *)(v2 + 44) )
            return result;
          if ( *(_DWORD *)(v2 + 48) == 40 )
          {
            DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(*(PNET_BUFFER *)(v4 + 8), 2u, &Storage, 1u, 0);
            *(_WORD *)(v2 + 282) = *(_WORD *)(v2 + 48);
            v6 = DataBuffer;
            v7 = 8 * DataBuffer[1] + 8;
            NetioAdvanceNetBufferList(v4, v7);
            *(_DWORD *)(v2 + 48) += v7;
            result = *v6;
            *(_DWORD *)(v2 + 44) = result;
          }
          else
          {
            *(_DWORD *)(v2 + 44) = 59;
            *(_DWORD *)(v4 + 140) = -1073741285;
            result = IppSendError(0, (__int64)Ipv6Global, v2, 4u, 1u, 671088640, 0);
          }
        }
      }
    }
    v2 = *(_QWORD *)v2;
  }
  while ( v2 );
  return result;
}
