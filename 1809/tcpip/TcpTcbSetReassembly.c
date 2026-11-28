/*
 * XREFs of TcpTcbSetReassembly @ 0x1C0039AF8
 * Callers:
 *     TcpOptionsForTcbAckSend @ 0x1C00388C8 (TcpOptionsForTcbAckSend.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C0038CC0 (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C00393FC (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpTcbReassemblySetDsack @ 0x1C0039C2C (TcpTcbReassemblySetDsack.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C00DEDDC (TcpTcbReassemblyEmptyList.c)
 *     TcpTcbReassemblyCleanupHeader @ 0x1C01490EC (TcpTcbReassemblyCleanupHeader.c)
 *     TcpTcbReassemblyClearDsack @ 0x1C01491E0 (TcpTcbReassemblyClearDsack.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C01492B4 (TcpTcbReassemblyRateTimeout.c)
 * Callees:
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C005E624 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpQueryMicrosecondCount @ 0x1C0091E04 (TcpQueryMicrosecondCount.c)
 *     TcpComputeRtoTcb @ 0x1C009A9E0 (TcpComputeRtoTcb.c)
 *     TcpQueryTimerTcb @ 0x1C00DCD80 (TcpQueryTimerTcb.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0pqq @ 0x1C0133FA4 (McTemplateK0pqq.c)
 */

char __fastcall TcpTcbSetReassembly(__int64 a1, char a2)
{
  int TimerTcb; // eax
  __int16 v4; // cx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // esi
  unsigned int LockArray_high; // r14d
  unsigned __int64 MicrosecondCount; // rax
  int v11; // edx
  unsigned __int64 v12; // r9
  __int64 v14; // [rsp+28h] [rbp-48h]
  __int64 v15; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v16[2]; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v17[2]; // [rsp+50h] [rbp-20h] BYREF

  LOWORD(TimerTcb) = *(_WORD *)(a1 + 120) & 0xFFEF;
  v4 = TimerTcb | (16 * (a2 & 1));
  *(_WORD *)(a1 + 120) = v4;
  if ( (v4 & 0x10) != 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
    {
      LOBYTE(TimerTcb) = byte_1C0206F32;
      if ( byte_1C0206F32 < 0 )
        LOBYTE(TimerTcb) = McTemplateK0pqq(
                             (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                             (unsigned int)&TCP_REASSEMBLY_ENTRY,
                             (unsigned int)&v15,
                             a1,
                             *(_DWORD *)(a1 + 408),
                             0,
                             a1,
                             0LL);
    }
    v5 = *(_QWORD *)(a1 + 776);
    if ( !*(_BYTE *)(v5 + 34) )
    {
      LOBYTE(TimerTcb) = 2 * ReassemblySize;
      if ( 2 * ReassemblySize > (unsigned __int64)ReassemblyLimit )
      {
        TimerTcb = 4 * *(_DWORD *)(a1 + 164);
        if ( *(_DWORD *)(v5 + 24) > (unsigned int)TimerTcb )
        {
          v8 = 3000;
          if ( (unsigned int)TcpComputeRtoTcb(a1) <= 0xBB8 )
            v8 = TcpComputeRtoTcb(a1);
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0LL, v6, v7);
          *(_BYTE *)(*(_QWORD *)(a1 + 776) + 34LL) = 1;
          v11 = 129;
          v12 = MicrosecondCount / 0x3E8;
          *(_DWORD *)(*(_QWORD *)(a1 + 776) + 40LL) = MicrosecondCount / 0x3E8 + v8;
          *(_DWORD *)(*(_QWORD *)(a1 + 776) + 36LL) = *(_DWORD *)(a1 + 408)
                                                    + (*(_DWORD *)(*(_QWORD *)(a1 + 776) + 24LL) >> 1);
          if ( !*(_DWORD *)(a1 + 1024) || (TimerTcb = TcpQueryTimerTcb(a1, 129LL, (unsigned int)v12), TimerTcb > v8) )
            LOBYTE(TimerTcb) = TcpStartTimerTcbAndTraceInternal(a1, v11, v8, v12, LockArray_high, 8);
        }
      }
    }
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
      && byte_1C0206F32 < 0 )
    {
      v16[0] = a1;
      v16[1] = 0LL;
      McTemplateK0pqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_REASSEMBLY_EXIT,
        (unsigned int)v16,
        a1,
        *(_DWORD *)(a1 + 408),
        0);
    }
    *(_BYTE *)(*(_QWORD *)(a1 + 776) + 34LL) = 0;
    TimerTcb = *(_DWORD *)(a1 + 692);
    if ( (TimerTcb & 0x80u) == 0 && (TimerTcb & 0x100) == 0 && (TimerTcb & 0x400) == 0 )
    {
      *(_DWORD *)(a1 + 1024) = 0;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
      {
        LOBYTE(TimerTcb) = byte_1C0206F31;
        if ( byte_1C0206F31 < 0 )
        {
          v17[0] = a1;
          LODWORD(v14) = 0;
          v17[1] = 0LL;
          LOBYTE(TimerTcb) = McTemplateK0pqq(
                               (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                               (unsigned int)&TCP_TCB_STOP_TIMER,
                               (unsigned int)v17,
                               a1,
                               8,
                               v14);
        }
      }
    }
  }
  return TimerTcb;
}
