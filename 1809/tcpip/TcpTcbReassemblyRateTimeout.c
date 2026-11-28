/*
 * XREFs of TcpTcbReassemblyRateTimeout @ 0x1C01492B4
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C0037410 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     TcpTcbSetReassembly @ 0x1C0039AF8 (TcpTcbSetReassembly.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C005E624 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpQueryMicrosecondCount @ 0x1C0091E04 (TcpQueryMicrosecondCount.c)
 *     TcpQueryTimerTcb @ 0x1C00DCD80 (TcpQueryTimerTcb.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C00DEDDC (TcpTcbReassemblyEmptyList.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0pqqzq @ 0x1C01346BC (McTemplateK0pqqzq.c)
 */

char __fastcall TcpTcbReassemblyRateTimeout(__int64 a1)
{
  unsigned int LockArray_high; // edi
  unsigned __int64 MicrosecondCount; // rax
  __int64 v4; // rdx
  unsigned __int64 v5; // r9
  int v6; // r10d
  char v7; // dl
  __int64 v8; // rax
  GUID v10; // [rsp+40h] [rbp-28h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  v4 = *(_QWORD *)(a1 + 776);
  v5 = MicrosecondCount / 0x3E8;
  v6 = *(_DWORD *)(v4 + 40) - MicrosecondCount / 0x3E8;
  if ( v6 <= 0 )
  {
    if ( *(_DWORD *)(v4 + 24) <= (unsigned int)(4 * *(_DWORD *)(a1 + 164))
      || *(_DWORD *)(a1 + 408) - *(_DWORD *)(v4 + 36) >= 0 )
    {
      *(_BYTE *)(v4 + 34) = 0;
      LOBYTE(v8) = TcpTcbSetReassembly(a1, 1);
    }
    else
    {
      TcpTcbReassemblyEmptyList(a1);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
        && (byte_1C0206F32 & 0x40) != 0 )
      {
        *(_QWORD *)&v10.Data1 = a1;
        *(_QWORD *)v10.Data4 = 0LL;
        McTemplateK0pqqzq(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_FLUSH_REASSEMBLY,
          &v10,
          a1,
          *(_DWORD *)(a1 + 124),
          0,
          L"Large backlog/Slow progress",
          0);
      }
      v8 = *(_QWORD *)(a1 + 776);
      *(_BYTE *)(v8 + 34) = 0;
    }
  }
  else
  {
    v7 = -127;
    if ( !*(_DWORD *)(a1 + 1024) || (LODWORD(v8) = TcpQueryTimerTcb(a1, 129, v5), (int)v8 > 2 * v6) )
      LOBYTE(v8) = TcpStartTimerTcbAndTraceInternal(a1, v7, 2 * v6, v5, LockArray_high, 8);
  }
  return v8;
}
