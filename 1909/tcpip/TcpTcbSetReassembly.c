/*
 * XREFs of TcpTcbSetReassembly @ 0x1C003EEDC
 * Callers:
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C003E15C (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpTcbReassemblySetDsack @ 0x1C003E614 (TcpTcbReassemblySetDsack.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C003E8EC (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpOptionsForTcbAckSend @ 0x1C003F008 (TcpOptionsForTcbAckSend.c)
 *     TcpTcbReassemblyCleanupHeader @ 0x1C00C5F20 (TcpTcbReassemblyCleanupHeader.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C00C5FFC (TcpTcbReassemblyEmptyList.c)
 *     TcpTcbReassemblyClearDsack @ 0x1C014A73C (TcpTcbReassemblyClearDsack.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C014A7E8 (TcpTcbReassemblyRateTimeout.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0048DF8 (TcpQueryMicrosecondCount.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C00508F0 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpQueryTimerTcb @ 0x1C0050A68 (TcpQueryTimerTcb.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     TcpComputeRtoTcb @ 0x1C0133E58 (TcpComputeRtoTcb.c)
 *     McTemplateK0pqq @ 0x1C01361E8 (McTemplateK0pqq.c)
 */

char __fastcall TcpTcbSetReassembly(__int64 a1, char a2)
{
  int TimerTcb; // eax
  __int16 v4; // cx
  __int64 v5; // rcx
  int v6; // esi
  unsigned int LockArray_high; // ebp
  unsigned __int64 MicrosecondCount; // rax
  int v9; // edx
  unsigned __int64 v10; // r9
  int v11; // eax
  __int64 v13; // [rsp+28h] [rbp-50h]
  __int64 v14; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v15[2]; // [rsp+40h] [rbp-38h] BYREF
  _QWORD v16[2]; // [rsp+50h] [rbp-28h] BYREF

  LOWORD(TimerTcb) = *(_WORD *)(a1 + 120) & 0xFFEF;
  v4 = TimerTcb | (16 * (a2 & 1));
  *(_WORD *)(a1 + 120) = v4;
  if ( (v4 & 0x10) != 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) )
    {
      LOBYTE(TimerTcb) = byte_1C020ACB2;
      if ( byte_1C020ACB2 < 0 )
        LOBYTE(TimerTcb) = McTemplateK0pqq(
                             (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                             (unsigned int)&TCP_REASSEMBLY_ENTRY,
                             (unsigned int)&v14,
                             a1,
                             *(_DWORD *)(a1 + 360),
                             0,
                             a1,
                             0LL);
    }
    v5 = *(_QWORD *)(a1 + 736);
    if ( !*(_BYTE *)(v5 + 34) )
    {
      LOBYTE(TimerTcb) = 2 * ReassemblySize;
      if ( 2 * ReassemblySize > (unsigned __int64)ReassemblyLimit )
      {
        TimerTcb = 4 * *(_DWORD *)(a1 + 164);
        if ( *(_DWORD *)(v5 + 24) > (unsigned int)TimerTcb )
        {
          v6 = 1000;
          if ( (unsigned int)TcpComputeRtoTcb(a1) <= 0x3E8 )
            v6 = TcpComputeRtoTcb(a1);
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0LL);
          *(_BYTE *)(*(_QWORD *)(a1 + 736) + 34LL) = 1;
          v9 = 129;
          v10 = MicrosecondCount / 0x3E8;
          *(_DWORD *)(*(_QWORD *)(a1 + 736) + 40LL) = MicrosecondCount / 0x3E8 + v6;
          *(_DWORD *)(*(_QWORD *)(a1 + 736) + 36LL) = *(_DWORD *)(a1 + 360)
                                                    + (*(_DWORD *)(*(_QWORD *)(a1 + 736) + 24LL) >> 1);
          if ( !*(_DWORD *)(a1 + 984) || (TimerTcb = TcpQueryTimerTcb(a1, 129LL, (unsigned int)v10), TimerTcb > v6) )
            LOBYTE(TimerTcb) = TcpStartTimerTcbAndTraceInternal(a1, v9, v6, v10, LockArray_high, 8);
        }
      }
    }
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0)
      && byte_1C020ACB2 < 0 )
    {
      v11 = *(_DWORD *)(a1 + 360);
      v15[1] = 0LL;
      v15[0] = a1;
      McTemplateK0pqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_REASSEMBLY_EXIT,
        (unsigned int)v15,
        a1,
        v11,
        0);
    }
    *(_BYTE *)(*(_QWORD *)(a1 + 736) + 34LL) = 0;
    TimerTcb = *(_DWORD *)(a1 + 644);
    if ( (TimerTcb & 0x80u) == 0 && (TimerTcb & 0x100) == 0 && (TimerTcb & 0x400) == 0 )
    {
      *(_DWORD *)(a1 + 984) = 0;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) )
      {
        LOBYTE(TimerTcb) = byte_1C020ACB1;
        if ( byte_1C020ACB1 < 0 )
        {
          LODWORD(v13) = 0;
          v16[1] = 0LL;
          v16[0] = a1;
          LOBYTE(TimerTcb) = McTemplateK0pqq(
                               (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                               (unsigned int)&TCP_TCB_STOP_TIMER,
                               (unsigned int)v16,
                               a1,
                               8,
                               v13);
        }
      }
    }
  }
  return TimerTcb;
}
