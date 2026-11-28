/*
 * XREFs of UdpBeginDelivery @ 0x1C00C29E8
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C0002B80 (UdpReceiveDatagrams.c)
 *     UdpDeliverDatagrams @ 0x1C0003D50 (UdpDeliverDatagrams.c)
 *     UdpDiscardDatagrams @ 0x1C00065AC (UdpDiscardDatagrams.c)
 * Callees:
 *     InetInspectReceiveDiscard @ 0x1C00066D8 (InetInspectReceiveDiscard.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0040D34 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     NetioAdvanceNetBuffer @ 0x1C006AED0 (NetioAdvanceNetBuffer.c)
 *     InetChecksumDatagramAf @ 0x1C00C2B24 (InetChecksumDatagramAf.c)
 */

_WORD *__fastcall UdpBeginDelivery(__int64 a1, __int64 a2)
{
  _WORD *result; // rax
  int v5; // r15d
  int v6; // r14d
  __int64 v7; // rsi
  const IN6_ADDR *v8; // rcx
  char v9; // al
  struct _NET_BUFFER *v10; // rsi
  _WORD *DataBuffer; // rax
  _WORD *v12; // rdi
  unsigned int v13; // r8d
  __int64 v14; // rax

  result = *(_WORD **)(a2 + 72);
  v5 = -1073741811;
  v6 = 2;
  if ( !result )
  {
    v7 = *(_QWORD *)(a2 + 8);
    if ( *(int *)(v7 + 140) < 0 )
      return 0LL;
    v8 = *(const IN6_ADDR **)(a2 + 24);
    if ( *(_WORD *)(a1 + 24) == 23 )
      v9 = IN6_IS_ADDR_UNSPECIFIED(v8);
    else
      v9 = *(_DWORD *)v8->u.Byte == 0;
    if ( v9 && *(_DWORD *)(*(_QWORD *)(a2 + 32) + 24LL) != 4 )
    {
      v6 = 0;
LABEL_22:
      InetInspectReceiveDiscard(*(_WORD *)(a1 + 24), 0x11u, 0, 0, a2, 0, v6);
      v14 = *(_QWORD *)(a2 + 8);
      *(_DWORD *)(v14 + 140) = v5;
      LODWORD(v14) = HIDWORD(KeGetPcr()[1].LockArray);
      ++*(_DWORD *)(*(_QWORD *)(a1 + 128) + 48 * v14 + 12);
      return 0LL;
    }
    v10 = *(struct _NET_BUFFER **)(v7 + 8);
    if ( v10->DataLength < 8 )
      goto LABEL_22;
    DataBuffer = NdisGetDataBuffer(v10, 8u, (PVOID)(a2 + 88), 1u, 0);
    v12 = DataBuffer;
    v13 = (unsigned __int16)__ROR2__(DataBuffer[2], 8);
    if ( v13 < 8 || v13 > v10->DataLength )
      goto LABEL_22;
    if ( DataBuffer[3] )
    {
      if ( (unsigned int)InetChecksumDatagramAf(a1, a2) != 0xFFFF )
        v12 = 0LL;
    }
    else if ( *(_WORD *)(a1 + 24) == 23 )
    {
      v12 = 0LL;
    }
    if ( !v12 )
    {
      v6 = 3;
      v5 = -1073741761;
      goto LABEL_22;
    }
    NetioAdvanceNetBuffer(v10, 8u);
    *(_DWORD *)(a2 + 48) += 8;
    result = v12;
    *(_QWORD *)(a2 + 72) = v12;
  }
  return result;
}
