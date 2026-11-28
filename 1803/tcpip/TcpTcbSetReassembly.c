/*
 * XREFs of TcpTcbSetReassembly @ 0x1C000945C
 * Callers:
 *     TcpOptionsForTcbAckSend @ 0x1C00080B0 (TcpOptionsForTcbAckSend.c)
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C0008280 (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C0008C40 (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C0091538 (TcpTcbReassemblyEmptyList.c)
 *     TcpTcbReassemblySetDsack @ 0x1C00916C4 (TcpTcbReassemblySetDsack.c)
 *     TcpTcbReassemblyCleanupHeader @ 0x1C010ABE8 (TcpTcbReassemblyCleanupHeader.c)
 *     TcpTcbReassemblyClearDsack @ 0x1C010ACDC (TcpTcbReassemblyClearDsack.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C010ADE0 (TcpTcbReassemblyRateTimeout.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C006A4CC (TcpQueryMicrosecondCount.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006B700 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpComputeRtoTcb @ 0x1C006E2B4 (TcpComputeRtoTcb.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0pqq @ 0x1C00EE7C8 (McTemplateK0pqq.c)
 *     TcpQueryTimerTcb @ 0x1C00EFFF0 (TcpQueryTimerTcb.c)
 */

__int16 __fastcall TcpTcbSetReassembly(__int64 a1, char a2)
{
  int TimerTcb; // eax
  __int16 v4; // cx
  __int64 v5; // rcx
  int v6; // esi
  unsigned int LockArray_high; // r14d
  unsigned __int64 MicrosecondCount; // rax
  int v9; // edx
  unsigned __int64 v10; // r9
  __int64 v12; // [rsp+28h] [rbp-48h]
  __int64 v13; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v14[2]; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v15[2]; // [rsp+50h] [rbp-20h] BYREF

  LOWORD(TimerTcb) = *(_WORD *)(a1 + 120) & 0xFFEF;
  v4 = TimerTcb | (16 * (a2 & 1));
  *(_WORD *)(a1 + 120) = v4;
  if ( (v4 & 0x10) != 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
    {
      LOWORD(TimerTcb) = McTemplateK0pqq(
                           (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                           (unsigned int)&TCP_REASSEMBLY_ENTRY,
                           (unsigned int)&v13,
                           a1,
                           *(_DWORD *)(a1 + 344),
                           0,
                           a1,
                           0LL);
    }
    v5 = *(_QWORD *)(a1 + 712);
    if ( !*(_BYTE *)(v5 + 34) )
    {
      LOWORD(TimerTcb) = 2 * ReassemblySize;
      if ( 2 * ReassemblySize > (unsigned __int64)ReassemblyLimit )
      {
        TimerTcb = 4 * *(_DWORD *)(a1 + 164);
        if ( *(_DWORD *)(v5 + 24) > (unsigned int)TimerTcb )
        {
          v6 = 3000;
          if ( (unsigned int)TcpComputeRtoTcb(a1) <= 0xBB8 )
            v6 = TcpComputeRtoTcb(a1);
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0LL);
          *(_BYTE *)(*(_QWORD *)(a1 + 712) + 34LL) = 1;
          v9 = 129;
          v10 = MicrosecondCount / 0x3E8;
          *(_DWORD *)(*(_QWORD *)(a1 + 712) + 40LL) = MicrosecondCount / 0x3E8 + v6;
          *(_DWORD *)(*(_QWORD *)(a1 + 712) + 36LL) = *(_DWORD *)(a1 + 344)
                                                    + (*(_DWORD *)(*(_QWORD *)(a1 + 712) + 24LL) >> 1);
          if ( !*(_DWORD *)(a1 + 816) || (TimerTcb = TcpQueryTimerTcb(a1, 129LL, (unsigned int)v10), TimerTcb > v6) )
            LOWORD(TimerTcb) = TcpStartTimerTcbAndTraceInternal(a1, v9, v6, v10, LockArray_high, 8);
        }
      }
    }
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
    {
      v14[0] = a1;
      v14[1] = 0LL;
      McTemplateK0pqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_REASSEMBLY_EXIT,
        (unsigned int)v14,
        a1,
        *(_DWORD *)(a1 + 344),
        0);
    }
    *(_BYTE *)(*(_QWORD *)(a1 + 712) + 34LL) = 0;
    TimerTcb = *(_DWORD *)(a1 + 620);
    if ( (TimerTcb & 0x100) == 0 && (TimerTcb & 0x200) == 0 && (TimerTcb & 0x800) == 0 )
    {
      *(_DWORD *)(a1 + 816) = 0;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
      {
        v15[0] = a1;
        LODWORD(v12) = 0;
        v15[1] = 0LL;
        LOWORD(TimerTcb) = McTemplateK0pqq(
                             (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                             (unsigned int)&TCP_TCB_STOP_TIMER,
                             (unsigned int)v15,
                             a1,
                             8,
                             v12);
      }
    }
  }
  return TimerTcb;
}
