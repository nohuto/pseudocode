/*
 * XREFs of TcpTcbReassemblyRateTimeout @ 0x1C014AE58
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C005A540 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C002C900 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpQueryTimerTcb @ 0x1C002DF84 (TcpQueryTimerTcb.c)
 *     TcpTcbSetReassembly @ 0x1C00586B0 (TcpTcbSetReassembly.c)
 *     TcpQueryMicrosecondCount @ 0x1C0061F08 (TcpQueryMicrosecondCount.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C00C40BC (TcpTcbReassemblyEmptyList.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0pqqzq @ 0x1C0137068 (McTemplateK0pqqzq.c)
 */

char __fastcall TcpTcbReassemblyRateTimeout(__int64 a1)
{
  unsigned int LockArray_high; // edi
  unsigned __int64 MicrosecondCount; // rax
  __int64 v4; // rdx
  unsigned __int64 v5; // r9
  int v6; // r10d
  __int64 v7; // rdx
  __int64 v8; // rax
  char v10[4]; // [rsp+20h] [rbp-48h]
  GUID v11; // [rsp+40h] [rbp-28h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  v4 = *(_QWORD *)(a1 + 736);
  v5 = MicrosecondCount / 0x3E8;
  v6 = *(_DWORD *)(v4 + 40) - MicrosecondCount / 0x3E8;
  if ( v6 <= 0 )
  {
    if ( *(_DWORD *)(v4 + 24) <= (unsigned int)(4 * *(_DWORD *)(a1 + 164))
      || *(_DWORD *)(a1 + 360) - *(_DWORD *)(v4 + 36) >= 0 )
    {
      *(_BYTE *)(v4 + 34) = 0;
      LOBYTE(v8) = TcpTcbSetReassembly(a1, 1);
    }
    else
    {
      TcpTcbReassemblyEmptyList(a1);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0)
        && (byte_1C020AC92 & 0x40) != 0 )
      {
        *(_QWORD *)v11.Data4 = 0LL;
        *(_DWORD *)v10 = *(_DWORD *)(a1 + 124);
        *(_QWORD *)&v11.Data1 = a1;
        McTemplateK0pqqzq(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_FLUSH_REASSEMBLY,
          &v11,
          a1,
          v10[0],
          0,
          L"Large backlog/Slow progress",
          0);
      }
      v8 = *(_QWORD *)(a1 + 736);
      *(_BYTE *)(v8 + 34) = 0;
    }
  }
  else
  {
    v7 = 129LL;
    if ( !*(_DWORD *)(a1 + 984) || (LODWORD(v8) = TcpQueryTimerTcb(a1, 129, v5), (int)v8 > 2 * v6) )
      LOBYTE(v8) = TcpStartTimerTcbAndTraceInternal(a1, v7, 2 * v6, v5, LockArray_high, 8);
  }
  return v8;
}
