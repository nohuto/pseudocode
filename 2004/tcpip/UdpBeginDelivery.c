/*
 * XREFs of UdpBeginDelivery @ 0x1C011DAE8
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C001DC50 (UdpReceiveDatagrams.c)
 *     UdpDeliverDatagrams @ 0x1C001EF90 (UdpDeliverDatagrams.c)
 *     UdpDiscardDatagrams @ 0x1C0020708 (UdpDiscardDatagrams.c)
 * Callees:
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0020494 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     InetInspectReceiveDiscard @ 0x1C00207C8 (InetInspectReceiveDiscard.c)
 *     NetioAdvanceNetBuffer @ 0x1C002DF20 (NetioAdvanceNetBuffer.c)
 *     InetChecksumDatagramAf @ 0x1C011426C (InetChecksumDatagramAf.c)
 */

_WORD *__fastcall UdpBeginDelivery(__int64 a1, __int64 a2)
{
  _WORD *result; // rax
  int v5; // r15d
  int v6; // r14d
  __int64 v7; // rbp
  const IN6_ADDR *v8; // rcx
  char v9; // al
  unsigned __int64 v10; // rcx
  struct _NET_BUFFER *v11; // rbp
  _WORD *DataBuffer; // rax
  _WORD *v13; // rdi
  unsigned int v14; // r8d

  result = *(_WORD **)(a2 + 72);
  v5 = -1073741811;
  v6 = 2;
  if ( !result )
  {
    v7 = *(_QWORD *)(a2 + 8);
    if ( *(int *)(v7 + 140) >= 0 )
    {
      v8 = *(const IN6_ADDR **)(a2 + 24);
      if ( *(_WORD *)(a1 + 24) == 23 )
        v9 = IN6_IS_ADDR_UNSPECIFIED(v8);
      else
        v9 = *(_DWORD *)v8->u.Byte == 0;
      if ( !v9 || *(_DWORD *)(*(_QWORD *)(a2 + 32) + 24LL) == 4 )
      {
        v11 = *(struct _NET_BUFFER **)(v7 + 8);
        if ( v11->DataLength >= 8 )
        {
          DataBuffer = NdisGetDataBuffer(v11, 8u, (PVOID)(a2 + 88), 1u, 0);
          v13 = DataBuffer;
          v14 = (unsigned __int16)__ROR2__(DataBuffer[2], 8);
          if ( v14 >= 8 && v14 <= v11->DataLength )
          {
            if ( !*(_WORD *)(*(_QWORD *)(a2 + 8) + 280LL) )
            {
              if ( DataBuffer[3] )
              {
                if ( (unsigned int)InetChecksumDatagramAf((_QWORD *)a1, (__int64 *)a2, v14) != 0xFFFF )
                  v13 = 0LL;
              }
              else if ( *(_WORD *)(a1 + 24) == 23 )
              {
                v13 = 0LL;
              }
            }
            if ( v13 )
            {
              NetioAdvanceNetBuffer(v11, 8u);
              *(_DWORD *)(a2 + 48) += 8;
              result = v13;
              *(_QWORD *)(a2 + 72) = v13;
              return result;
            }
            v6 = 3;
            v5 = -1073741761;
          }
        }
      }
      else
      {
        v6 = 0;
      }
      InetInspectReceiveDiscard(*(_WORD *)(a1 + 24), 17, 0, 0, a2, 0, v6);
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = v5;
      v10 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
      ++*(_DWORD *)(v10 + *(_QWORD *)(a1 + 128) + 12);
    }
    return 0LL;
  }
  return result;
}
