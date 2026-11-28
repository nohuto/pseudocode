/*
 * XREFs of TcpResetSend @ 0x1C0091C1C
 * Callers:
 *     TcpMatchReceive @ 0x1C0032820 (TcpMatchReceive.c)
 *     TcpTcbCarefulDatagram @ 0x1C0046D30 (TcpTcbCarefulDatagram.c)
 *     TcpTimeWaitTcbReceive @ 0x1C00A0514 (TcpTimeWaitTcbReceive.c)
 *     TcpListenerReceive @ 0x1C00B3240 (TcpListenerReceive.c)
 *     TcpDiscardReceive @ 0x1C014AB74 (TcpDiscardReceive.c)
 *     TcpSynTcbReceive @ 0x1C014B080 (TcpSynTcbReceive.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0048DF8 (TcpQueryMicrosecondCount.c)
 *     SOCKADDR_SIZE @ 0x1C00863C0 (SOCKADDR_SIZE.c)
 *     InetSendDatagramsAf @ 0x1C0091F5C (InetSendDatagramsAf.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00B248C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00B24C8 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0pqqqbr3qbr5q @ 0x1C01362F0 (McTemplateK0pqqqbr3qbr5q.c)
 *     TcpTimerUpdateOnDemandQuotas @ 0x1C01430C8 (TcpTimerUpdateOnDemandQuotas.c)
 */

__int64 __fastcall TcpResetSend(int a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int a6, char a7, char a8)
{
  unsigned int LockArray_high; // ecx
  __int64 v12; // r12
  KSPIN_LOCK *v13; // rbx
  bool v14; // sf
  unsigned __int64 MicrosecondCount; // rax
  int v16; // ecx
  __int64 result; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rbp
  int v22; // r9d
  __int64 v23; // rbx
  __int64 v24; // rcx
  _BYTE *v25; // rdi
  __int64 v26; // rsi
  char v27; // al
  __int64 v28; // r12
  __int64 v29; // rax
  int v30; // ecx
  UCHAR v31; // al
  char v32; // r8
  __int64 v33; // r9
  __int16 Priority; // [rsp+28h] [rbp-90h]
  int v35; // [rsp+40h] [rbp-78h]
  _WORD v36[4]; // [rsp+80h] [rbp-38h] BYREF
  __int64 v37; // [rsp+88h] [rbp-30h]

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v12 = LockArray_high;
  v13 = &TimerTable[51 * LockArray_high];
  if ( a7
    || (v14 = *((_DWORD *)v13 + 97) - 1 < 0, --*((_DWORD *)v13 + 97), !v14)
    || (MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0),
        TcpTimerUpdateOnDemandQuotas(v13, MicrosecondCount / 0x3E8),
        v16 = *((_DWORD *)v13 + 97),
        result = (unsigned int)(v16 - 1),
        *((_DWORD *)v13 + 97) = result,
        v16 > 0) )
  {
    result = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(TcpSendNetBufferListPool, 260LL, 20LL);
    v21 = result;
    if ( result )
    {
      if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v19, v18, v20) )
        *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(v21 + 16) + 10LL) + *(_QWORD *)(v21 + 16) + 16LL) = 0LL;
      v23 = *(_QWORD *)(v21 + 8);
      v24 = *(_QWORD *)(v23 + 8);
      if ( (*(_BYTE *)(v24 + 10) & 5) != 0 )
        v25 = *(_BYTE **)(v24 + 24);
      else
        v25 = MmMapLockedPagesSpecifyCache((PMDL)v24, 0, MmCached, 0LL, 0, 0x40000000u);
      v26 = *(unsigned int *)(v23 + 16);
      *(_WORD *)&v25[v26] = *(_WORD *)(a2 + 2);
      *(_WORD *)&v25[v26 + 2] = *(_WORD *)a2;
      if ( (*(_BYTE *)(a2 + 13) & 0x10) != 0 )
      {
        *(_DWORD *)&v25[v26 + 4] = *(_DWORD *)(a2 + 8);
        *(_DWORD *)&v25[v26 + 8] = *(_DWORD *)(a2 + 8);
        v27 = 4;
      }
      else
      {
        *(_DWORD *)&v25[v26 + 4] = 0;
        v27 = 20;
        *(_DWORD *)&v25[v26 + 8] = _byteswap_ulong(
                                     (*(_BYTE *)(a2 + 13) & 1)
                                   + ((*(unsigned __int8 *)(a2 + 13) >> 1) & 1)
                                   + _byteswap_ulong(*(_DWORD *)(a2 + 4)));
      }
      v25[v26 + 13] = v27;
      *(_DWORD *)&v25[v26 + 14] = 0;
      v25[v26 + 12] = 80;
      *(_WORD *)&v25[v26 + 18] = 0;
      v28 = v12 << 7;
      ++*(_QWORD *)(v28 + *(_QWORD *)(a3 + 128) + 32);
      ++*(_DWORD *)(v28 + *(_QWORD *)(a3 + 128) + 44);
      v36[0] = *(_WORD *)&v25[v26];
      v36[1] = *(_WORD *)&v25[v26 + 2];
      if ( (byte_1C020ACB1 & 8) != 0 )
      {
        v29 = InetFormatLocalSockAddrAtDispatchLevel(a3, 0LL, a4, *(unsigned __int16 *)&v25[v26]);
        Priority = *(_WORD *)&v25[v26 + 2];
        v30 = *(unsigned __int16 *)(a3 + 24);
        v37 = v29;
        v22 = InetFormatSockAddrAtDispatchLevel(v30, 0, 1, a5, a6, Priority);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB1 & 8) != 0 )
        {
          v31 = SOCKADDR_SIZE(*(_WORD *)(a3 + 24));
          McTemplateK0pqqqbr3qbr5q(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_RST_SEND,
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
            a1,
            6,
            v32,
            v31,
            v37,
            v31,
            v33,
            a8);
        }
      }
      return InetSendDatagramsAf(
               a3,
               v21,
               0,
               v22,
               0LL,
               a4,
               a5,
               a6,
               v35,
               0LL,
               **(_QWORD **)(a4 + 8),
               (__int64)v36,
               4 * ((unsigned __int8)v25[v26 + 12] >> 4));
    }
  }
  return result;
}
