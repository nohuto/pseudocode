/*
 * XREFs of TcpTraceConnectWithListener @ 0x1C00F8E70
 * Callers:
 *     TcpCreateAndConnectTcb @ 0x1C0042A88 (TcpCreateAndConnectTcb.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x1C00FA714 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x1C00FA74C (_TlgWrite.c)
 */

void TcpTraceConnectWithListener()
{
  const CHAR *ProcessImageFileName; // rax
  LPCGUID v1; // r8
  LPCGUID v2; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v4[16]; // [rsp+50h] [rbp-28h] BYREF

  if ( !dword_1C01ECC4C && !_InterlockedCompareExchange(&dword_1C01ECC4C, 1, 0) )
  {
    ProcessImageFileName = (const CHAR *)PsGetProcessImageFileName();
    if ( hProvider > 5u
      && (qword_1C01E18A0 & 0x200000000000LL) != 0
      && (qword_1C01E18A8 & 0x200000000000LL) == qword_1C01E18A8 )
    {
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v4, ProcessImageFileName);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01B6A2D, v1, v2, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
