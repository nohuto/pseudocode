/*
 * XREFs of TcpResetSend @ 0x1C009054C
 * Callers:
 *     TcpMatchReceive @ 0x1C0022810 (TcpMatchReceive.c)
 *     TcpTcbCarefulDatagram @ 0x1C005FE40 (TcpTcbCarefulDatagram.c)
 *     TcpTimeWaitTcbReceive @ 0x1C009EE44 (TcpTimeWaitTcbReceive.c)
 *     TcpListenerReceive @ 0x1C00B1C70 (TcpListenerReceive.c)
 *     TcpDiscardReceive @ 0x1C014B1C8 (TcpDiscardReceive.c)
 *     TcpSynTcbReceive @ 0x1C014B6B0 (TcpSynTcbReceive.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0061F08 (TcpQueryMicrosecondCount.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     InetSendDatagramsAf @ 0x1C009088C (InetSendDatagramsAf.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00AE078 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00AE0B4 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0pqqqbr3qbr5q @ 0x1C0136980 (McTemplateK0pqqqbr3qbr5q.c)
 *     TcpTimerUpdateOnDemandQuotas @ 0x1C0143738 (TcpTimerUpdateOnDemandQuotas.c)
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
  __int64 v18; // rcx
  __int64 v19; // rbp
  int v20; // r9d
  __int64 v21; // rbx
  __int64 v22; // rcx
  _BYTE *v23; // rdi
  __int64 v24; // rsi
  char v25; // al
  __int64 v26; // r12
  __int64 v27; // rax
  int v28; // ecx
  UCHAR v29; // al
  char v30; // r8
  __int64 v31; // r9
  __int16 Priority; // [rsp+28h] [rbp-90h]
  int v33; // [rsp+40h] [rbp-78h]
  _WORD v34[4]; // [rsp+80h] [rbp-38h] BYREF
  __int64 v35; // [rsp+88h] [rbp-30h]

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
    v19 = result;
    if ( result )
    {
      if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v18) )
        *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(v19 + 16) + 10LL) + *(_QWORD *)(v19 + 16) + 16LL) = 0LL;
      v21 = *(_QWORD *)(v19 + 8);
      v22 = *(_QWORD *)(v21 + 8);
      if ( (*(_BYTE *)(v22 + 10) & 5) != 0 )
        v23 = *(_BYTE **)(v22 + 24);
      else
        v23 = MmMapLockedPagesSpecifyCache((PMDL)v22, 0, MmCached, 0LL, 0, 0x40000000u);
      v24 = *(unsigned int *)(v21 + 16);
      *(_WORD *)&v23[v24] = *(_WORD *)(a2 + 2);
      *(_WORD *)&v23[v24 + 2] = *(_WORD *)a2;
      if ( (*(_BYTE *)(a2 + 13) & 0x10) != 0 )
      {
        *(_DWORD *)&v23[v24 + 4] = *(_DWORD *)(a2 + 8);
        *(_DWORD *)&v23[v24 + 8] = *(_DWORD *)(a2 + 8);
        v25 = 4;
      }
      else
      {
        *(_DWORD *)&v23[v24 + 4] = 0;
        v25 = 20;
        *(_DWORD *)&v23[v24 + 8] = _byteswap_ulong(
                                     (*(_BYTE *)(a2 + 13) & 1)
                                   + ((*(unsigned __int8 *)(a2 + 13) >> 1) & 1)
                                   + _byteswap_ulong(*(_DWORD *)(a2 + 4)));
      }
      v23[v24 + 13] = v25;
      *(_DWORD *)&v23[v24 + 14] = 0;
      v23[v24 + 12] = 80;
      *(_WORD *)&v23[v24 + 18] = 0;
      v26 = v12 << 7;
      ++*(_QWORD *)(v26 + *(_QWORD *)(a3 + 128) + 32);
      ++*(_DWORD *)(v26 + *(_QWORD *)(a3 + 128) + 44);
      v34[0] = *(_WORD *)&v23[v24];
      v34[1] = *(_WORD *)&v23[v24 + 2];
      if ( (byte_1C020AC91 & 8) != 0 )
      {
        v27 = InetFormatLocalSockAddrAtDispatchLevel(a3, 0LL, a4, *(unsigned __int16 *)&v23[v24]);
        Priority = *(_WORD *)&v23[v24 + 2];
        v28 = *(unsigned __int16 *)(a3 + 24);
        v35 = v27;
        v20 = InetFormatSockAddrAtDispatchLevel(v28, 0, 1, a5, a6, Priority);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC91 & 8) != 0 )
        {
          v29 = SOCKADDR_SIZE(*(_WORD *)(a3 + 24));
          McTemplateK0pqqqbr3qbr5q(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_RST_SEND,
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
            a1,
            6,
            v30,
            v29,
            v35,
            v29,
            v31,
            a8);
        }
      }
      return InetSendDatagramsAf(
               a3,
               v19,
               0,
               v20,
               0LL,
               a4,
               a5,
               a6,
               v33,
               0LL,
               **(_QWORD **)(a4 + 8),
               (__int64)v34,
               4 * ((unsigned __int8)v23[v24 + 12] >> 4));
    }
  }
  return result;
}
