/*
 * XREFs of TcpResetSend @ 0x1C00FF420
 * Callers:
 *     TcpListenerReceive @ 0x1C0011B40 (TcpListenerReceive.c)
 *     TcpMatchReceive @ 0x1C0066AE0 (TcpMatchReceive.c)
 *     TcpTcbCarefulDatagram @ 0x1C006D070 (TcpTcbCarefulDatagram.c)
 *     TcpTimeWaitTcbReceive @ 0x1C009B590 (TcpTimeWaitTcbReceive.c)
 *     TcpDiscardReceive @ 0x1C0114648 (TcpDiscardReceive.c)
 *     TcpSynTcbReceive @ 0x1C0114F40 (TcpSynTcbReceive.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0003688 (TcpQueryMicrosecondCount.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C007DEF0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C007DF30 (InetFormatSockAddrAtDispatchLevel.c)
 *     SOCKADDR_SIZE @ 0x1C0081050 (SOCKADDR_SIZE.c)
 *     InetSendDatagramsAf @ 0x1C009B7F0 (InetSendDatagramsAf.c)
 *     McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer @ 0x1C00FDA40 (McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer.c)
 *     TcpTimerUpdateOnDemandQuotas @ 0x1C010C7F4 (TcpTimerUpdateOnDemandQuotas.c)
 */

__int64 __fastcall TcpResetSend(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int a6, char a7)
{
  unsigned int LockArray_high; // ecx
  char *v11; // rbx
  bool v12; // sf
  unsigned __int64 MicrosecondCount; // rax
  __int64 result; // rax
  char v15; // r12
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rbp
  char *v20; // r9
  __int64 v21; // rbx
  __int64 v22; // rcx
  _BYTE *v23; // rdi
  __int64 v24; // rsi
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  unsigned __int16 v28; // cx
  ULONG v29; // r8d
  int v30; // edx
  ULONG BugCheckOnFailure[2]; // [rsp+20h] [rbp-98h]
  __int16 Prioritya; // [rsp+28h] [rbp-90h]
  ULONG Priority[2]; // [rsp+28h] [rbp-90h]
  __int64 v34; // [rsp+40h] [rbp-78h]
  __int64 v35; // [rsp+68h] [rbp-50h]
  _WORD v36[4]; // [rsp+80h] [rbp-38h] BYREF
  __int64 v37; // [rsp+88h] [rbp-30h]

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v37 = LockArray_high;
  v11 = (char *)TimerTable + 408 * LockArray_high;
  if ( a7
    || (v12 = *((_DWORD *)v11 + 96) - 1 < 0, --*((_DWORD *)v11 + 96), !v12)
    || (MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0),
        result = TcpTimerUpdateOnDemandQuotas(v11, MicrosecondCount / 0x3E8),
        v12 = *((_DWORD *)v11 + 96) - 1 < 0,
        --*((_DWORD *)v11 + 96),
        !v12) )
  {
    v15 = 20;
    result = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
               TcpSendNetBufferListPool,
               260LL,
               20LL,
               8LL,
               TcpSendDatagramsComplete,
               0LL);
    v19 = result;
    if ( result )
    {
      if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v17, v16, v18) )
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
        v15 = 4;
        *(_DWORD *)&v23[v24 + 4] = *(_DWORD *)(a2 + 8);
        *(_DWORD *)&v23[v24 + 8] = *(_DWORD *)(a2 + 8);
      }
      else
      {
        *(_DWORD *)&v23[v24 + 4] = 0;
        *(_DWORD *)&v23[v24 + 8] = _byteswap_ulong(
                                     (*(_BYTE *)(a2 + 13) & 1)
                                   + ((*(unsigned __int8 *)(a2 + 13) >> 1) & 1)
                                   + _byteswap_ulong(*(_DWORD *)(a2 + 4)));
      }
      v25 = v37;
      v23[v24 + 13] = v15;
      *(_DWORD *)&v23[v24 + 14] = 0;
      v23[v24 + 12] = 80;
      *(_WORD *)&v23[v24 + 18] = 0;
      v26 = 192 * v25;
      ++*(_QWORD *)(v26 + *(_QWORD *)(a3 + 128) + 48);
      ++*(_DWORD *)(v26 + *(_QWORD *)(a3 + 128) + 60);
      v36[0] = *(_WORD *)&v23[v24];
      v36[1] = *(_WORD *)&v23[v24 + 2];
      if ( (byte_1C0206D41 & 8) != 0 )
      {
        v27 = InetFormatLocalSockAddrAtDispatchLevel(a3, 0, a4, *(_WORD *)&v23[v24]);
        Prioritya = *(_WORD *)&v23[v24 + 2];
        v28 = *(_WORD *)(a3 + 24);
        v37 = v27;
        v20 = InetFormatSockAddrAtDispatchLevel(v28, 0, 1, a5, a6, Prioritya);
        if ( dword_1C01FECA4 == 1 && (byte_1C0206D41 & 8) != 0 )
        {
          LODWORD(v34) = SOCKADDR_SIZE(*(_WORD *)(a3 + 24));
          Priority[0] = v29;
          BugCheckOnFailure[0] = 6;
          McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_RST_SEND,
            &MICROSOFT_TCPIP_PROVIDER,
            a1,
            *(_QWORD *)BugCheckOnFailure,
            *(_QWORD *)Priority,
            v34,
            v37);
        }
      }
      if ( a1 )
        v30 = *(_DWORD *)(a1 + 332);
      else
        v30 = 0;
      return InetSendDatagramsAf(
               a3,
               v19,
               0LL,
               (__int64)v20,
               0LL,
               a4,
               a5,
               a6,
               v34,
               0LL,
               **(_QWORD **)(a4 + 8),
               (__int64)v36,
               4 * ((unsigned __int8)v23[v24 + 12] >> 4),
               v35,
               0,
               v30);
    }
  }
  return result;
}
