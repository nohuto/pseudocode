/*
 * XREFs of TcpControlReceive @ 0x1C008FFB0
 * Callers:
 *     TcpNlClientReceiveControlMessage @ 0x1C008FF70 (TcpNlClientReceiveControlMessage.c)
 * Callees:
 *     TcpFlushDelay @ 0x1C001A840 (TcpFlushDelay.c)
 *     TcpQueryMicrosecondCount @ 0x1C006A4CC (TcpQueryMicrosecondCount.c)
 *     TcpMatchControlReceive @ 0x1C0090098 (TcpMatchControlReceive.c)
 */

char *__fastcall TcpControlReceive(__int64 a1, _QWORD *a2)
{
  unsigned int LockArray_high; // ebp
  unsigned __int64 v5; // rdi
  __int64 v6; // r8
  __int64 v7; // r9
  struct _NET_BUFFER *v8; // rsi
  unsigned __int16 *DataBuffer; // rax

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8;
  while ( a2 )
  {
    v8 = *(struct _NET_BUFFER **)(a2[1] + 8LL);
    if ( v8->DataLength >= 0x14
      && (DataBuffer = (unsigned __int16 *)NdisGetDataBuffer(v8, 0x14u, 0LL, 1u, 0),
          v6 = *(_DWORD *)(v8->Link.Region + 40) - v8->CurrentMdlOffset,
          (unsigned int)v6 >= 0x14)
      && DataBuffer )
    {
      a2[9] = DataBuffer;
      TcpMatchControlReceive(a1, a2, *DataBuffer, DataBuffer[1]);
    }
    else
    {
      *(_DWORD *)(a2[1] + 140LL) = -1073741250;
    }
    a2 = (_QWORD *)*a2;
  }
  return TcpFlushDelay(LockArray_high, (unsigned int)v5, v6, v7);
}
