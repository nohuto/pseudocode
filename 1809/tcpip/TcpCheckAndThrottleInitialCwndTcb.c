/*
 * XREFs of TcpCheckAndThrottleInitialCwndTcb @ 0x1C0060188
 * Callers:
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C005F758 (TcpTcbProcessDuplicateAcknowledgement.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0091E04 (TcpQueryMicrosecondCount.c)
 *     _TlgWrite @ 0x1C00BE320 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C00BE3C4 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0pqqqqqq @ 0x1C01341FC (McTemplateK0pqqqqqq.c)
 */

void __fastcall TcpCheckAndThrottleInitialCwndTcb(__int64 a1)
{
  unsigned int LockArray_high; // r14d
  int v3; // ecx
  unsigned int v4; // edx
  unsigned __int16 v5; // si
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned __int64 v8; // r8
  const GUID *v9; // r8
  const GUID *v10; // r9
  char v11; // al
  char v12; // [rsp+58h] [rbp-39h] BYREF
  int v13; // [rsp+5Ch] [rbp-35h] BYREF
  int v14; // [rsp+60h] [rbp-31h] BYREF
  _QWORD v15[2]; // [rsp+68h] [rbp-29h] BYREF
  _BYTE pData[32]; // [rsp+78h] [rbp-19h] BYREF
  int *v17; // [rsp+98h] [rbp+7h]
  __int64 v18; // [rsp+A0h] [rbp+Fh]
  int *v19; // [rsp+A8h] [rbp+17h]
  __int64 v20; // [rsp+B0h] [rbp+1Fh]
  char *v21; // [rsp+B8h] [rbp+27h]
  __int64 v22; // [rsp+C0h] [rbp+2Fh]

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( *(_DWORD *)(a1 + 196) == -1 )
  {
    v3 = *(unsigned __int16 *)(a1 + 670);
    v4 = *(_DWORD *)(a1 + 192);
    if ( v4 <= 2 * v3 * *(_DWORD *)(a1 + 164) && (unsigned __int16)v3 > 4u )
    {
      v5 = v3;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
      {
        v5 = v3;
        if ( (byte_1C0206F32 & 8) != 0 )
        {
          v15[1] = 0LL;
          v15[0] = a1;
          McTemplateK0pqqqqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_INITIAL_CWND_ADJUSTED,
            (unsigned int)v15,
            a1,
            v4,
            4,
            0,
            0,
            0,
            0);
          v5 = *(_WORD *)(a1 + 670);
        }
      }
      *(_WORD *)(a1 + 670) = 4;
      if ( (unsigned int)_InterlockedIncrement(&TcpPerfImpactedConnections) >= 0x64 )
      {
        KeAcquireSpinLockAtDpcLevel(&TcpPerfImpactedConnectionSpinLock);
        v8 = TcpQueryMicrosecondCount(LockArray_high, 0LL, v6, v7) / 0x3E8uLL;
        if ( TcpPerfImpactedConnectionLogTickCount
          && (int)v8 - TcpPerfImpactedConnectionLogTickCount >= 0
          && (int)v8 - TcpPerfImpactedConnectionLogTickCount - 86400000 < 0 )
        {
          KeReleaseSpinLockFromDpcLevel(&TcpPerfImpactedConnectionSpinLock);
        }
        else
        {
          TcpPerfImpactedConnectionLogTickCount = v8;
          KeReleaseSpinLockFromDpcLevel(&TcpPerfImpactedConnectionSpinLock);
          if ( hProvider > 5u )
          {
            if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
            {
              v13 = TcpPerfImpactedConnections;
              v14 = v5;
              v11 = (*(_BYTE *)(a1 + 686) >> 1) & 3;
              v18 = 4LL;
              v12 = v11;
              v17 = &v13;
              v19 = &v14;
              v21 = &v12;
              v20 = 4LL;
              v22 = 1LL;
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01D01F9, v9, v10, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
            }
          }
          _InterlockedExchange(&TcpPerfImpactedConnections, 0);
        }
      }
    }
  }
}
