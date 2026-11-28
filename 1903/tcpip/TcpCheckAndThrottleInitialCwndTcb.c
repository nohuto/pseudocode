/*
 * XREFs of TcpCheckAndThrottleInitialCwndTcb @ 0x1C002DD50
 * Callers:
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C002CDC4 (TcpTcbProcessDuplicateAcknowledgement.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C004073C (_TlgKeywordOn.c)
 *     TcpQueryMicrosecondCount @ 0x1C0061F08 (TcpQueryMicrosecondCount.c)
 *     _TlgWrite @ 0x1C00AD6AC (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0pqqqqqq @ 0x1C0136BA8 (McTemplateK0pqqqqqq.c)
 */

void __fastcall TcpCheckAndThrottleInitialCwndTcb(__int64 a1)
{
  unsigned int LockArray_high; // r14d
  int v3; // ecx
  unsigned int v4; // edx
  unsigned __int16 v5; // si
  unsigned __int64 v6; // r8
  const GUID *v7; // r8
  const GUID *v8; // r9
  char v9; // al
  char v10; // [rsp+58h] [rbp-39h] BYREF
  int v11; // [rsp+5Ch] [rbp-35h] BYREF
  int v12; // [rsp+60h] [rbp-31h] BYREF
  _QWORD v13[2]; // [rsp+68h] [rbp-29h] BYREF
  _BYTE pData[32]; // [rsp+78h] [rbp-19h] BYREF
  int *v15; // [rsp+98h] [rbp+7h]
  __int64 v16; // [rsp+A0h] [rbp+Fh]
  int *v17; // [rsp+A8h] [rbp+17h]
  __int64 v18; // [rsp+B0h] [rbp+1Fh]
  char *v19; // [rsp+B8h] [rbp+27h]
  __int64 v20; // [rsp+C0h] [rbp+2Fh]

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( *(_DWORD *)(a1 + 196) == -1 )
  {
    v3 = *(unsigned __int16 *)(a1 + 622);
    v4 = *(_DWORD *)(a1 + 192);
    if ( v4 <= 2 * v3 * *(_DWORD *)(a1 + 164) && (unsigned __int16)v3 > 4u )
    {
      v5 = v3;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) )
      {
        v5 = v3;
        if ( (byte_1C020AC92 & 8) != 0 )
        {
          v13[1] = 0LL;
          v13[0] = a1;
          McTemplateK0pqqqqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_INITIAL_CWND_ADJUSTED,
            (unsigned int)v13,
            a1,
            v4,
            4,
            0,
            0,
            0,
            0);
          v5 = *(_WORD *)(a1 + 622);
        }
      }
      *(_WORD *)(a1 + 622) = 4;
      if ( (unsigned int)_InterlockedIncrement(&TcpPerfImpactedConnections) >= 0x64 )
      {
        KeAcquireSpinLockAtDpcLevel(&TcpPerfImpactedConnectionSpinLock);
        v6 = TcpQueryMicrosecondCount(LockArray_high, 0LL) / 0x3E8uLL;
        if ( TcpPerfImpactedConnectionLogTickCount
          && (int)v6 - TcpPerfImpactedConnectionLogTickCount >= 0
          && (int)v6 - TcpPerfImpactedConnectionLogTickCount - 86400000 < 0 )
        {
          KeReleaseSpinLockFromDpcLevel(&TcpPerfImpactedConnectionSpinLock);
        }
        else
        {
          TcpPerfImpactedConnectionLogTickCount = v6;
          KeReleaseSpinLockFromDpcLevel(&TcpPerfImpactedConnectionSpinLock);
          if ( hProvider > 5u )
          {
            if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
            {
              v11 = TcpPerfImpactedConnections;
              v12 = v5;
              v9 = (*(_BYTE *)(a1 + 638) >> 1) & 3;
              v16 = 4LL;
              v10 = v9;
              v15 = &v11;
              v17 = &v12;
              v19 = &v10;
              v18 = 4LL;
              v20 = 1LL;
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01D2341, v7, v8, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
            }
          }
          _InterlockedExchange(&TcpPerfImpactedConnections, 0);
        }
      }
    }
  }
}
