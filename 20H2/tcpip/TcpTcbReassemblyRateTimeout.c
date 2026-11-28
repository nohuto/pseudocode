/*
 * XREFs of TcpTcbReassemblyRateTimeout @ 0x1C0117AA0
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C0053C30 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     TcpQueryTimerTcb @ 0x1C0001EB0 (TcpQueryTimerTcb.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C000B2AC (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpQueryMicrosecondCount @ 0x1C000C76C (TcpQueryMicrosecondCount.c)
 *     TcpTcbSetReassembly @ 0x1C0051E78 (TcpTcbSetReassembly.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     McTemplateK0pqqzq_EtwWriteTransfer @ 0x1C00FEAC0 (McTemplateK0pqqzq_EtwWriteTransfer.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C0117980 (TcpTcbReassemblyEmptyList.c)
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
  int v10; // [rsp+20h] [rbp-48h]
  GUID v11; // [rsp+40h] [rbp-28h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  v4 = *(_QWORD *)(a1 + 792);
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
      if ( dword_1C0200D24 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
        && (byte_1C0208D82 & 0x40) != 0 )
      {
        *(_QWORD *)v11.Data4 = 0LL;
        v10 = *(_DWORD *)(a1 + 124);
        *(_QWORD *)&v11.Data1 = a1;
        McTemplateK0pqqzq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_FLUSH_REASSEMBLY,
          &v11,
          a1,
          v10,
          0,
          L"Large backlog/Slow progress",
          0);
      }
      v8 = *(_QWORD *)(a1 + 792);
      *(_BYTE *)(v8 + 34) = 0;
    }
  }
  else
  {
    v7 = -127;
    if ( !*(_DWORD *)(a1 + 1056) || (LODWORD(v8) = TcpQueryTimerTcb(a1, 129, v5), (int)v8 > 2 * v6) )
      LOBYTE(v8) = TcpStartTimerTcbAndTraceInternal(a1, v7, 2 * v6, v5, LockArray_high, 8);
  }
  return v8;
}
