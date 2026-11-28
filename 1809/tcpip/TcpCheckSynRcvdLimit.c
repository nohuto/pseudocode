/*
 * XREFs of TcpCheckSynRcvdLimit @ 0x1C0141F0C
 * Callers:
 *     TcpDeliverInput @ 0x1C0020CC0 (TcpDeliverInput.c)
 *     TcpReceive @ 0x1C00271F0 (TcpReceive.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0034DF0 (TcpPeriodicTimeoutHandler.c)
 *     TcpFlushDelay @ 0x1C00BF144 (TcpFlushDelay.c)
 * Callees:
 *     TcpDeferExecution @ 0x1C00E1610 (TcpDeferExecution.c)
 *     McTemplateK0qqqqqq @ 0x1C01373EC (McTemplateK0qqqqqq.c)
 */

void __fastcall TcpCheckSynRcvdLimit(__int64 a1, int a2)
{
  unsigned int v2; // r8d
  bool v3; // zf
  int v6; // r9d

  v2 = *(_DWORD *)(a1 + 124);
  v3 = *(_BYTE *)(a1 + 142) == 0;
  *(_BYTE *)(a1 + 141) = 0;
  if ( v3 )
  {
    if ( v2 >= 3 * SynRcvdLimit || v2 >= SynRcvdLimit && *(_DWORD *)(a1 + 128) >= (unsigned int)SynRcvdLimit >> 1 )
    {
      *(_BYTE *)(a1 + 142) = 1;
      KeAcquireSpinLockAtDpcLevel(&SynAttackLock);
      if ( _InterlockedIncrement(&SynAttackInProgress) == 1 )
      {
        v6 = SecurityRod + 1;
        LODWORD(SecurityRod) = SecurityRod + 1;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F31 & 0x10) != 0 )
          McTemplateK0qqqqqq(
            (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_SYN_ATTACK_ENTRY,
            &MICROSOFT_TCPIP_PROVIDER,
            v6,
            0,
            0,
            0,
            0,
            0);
        ExNotifyCallback(TcpCcbObject, (PVOID)2, 0LL);
        TcpDeferExecution(a2, 0);
      }
LABEL_18:
      KeReleaseSpinLockFromDpcLevel(&SynAttackLock);
    }
  }
  else if ( v2 < 2 * SynRcvdLimit
         && (v2 < (unsigned int)SynRcvdLimit >> 1 || *(_DWORD *)(a1 + 128) < (unsigned int)(3 * SynRcvdLimit) >> 3) )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F31 & 8) != 0 )
      McTemplateK0qqqqqq(
        (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_SYN_ATTACK_EXIT,
        &MICROSOFT_TCPIP_PROVIDER,
        SecurityRod,
        0,
        0,
        0,
        0,
        0);
    *(_BYTE *)(a1 + 142) = 0;
    KeAcquireSpinLockAtDpcLevel(&SynAttackLock);
    if ( _InterlockedExchangeAdd(&SynAttackInProgress, 0xFFFFFFFF) == 1 )
      ExNotifyCallback(TcpCcbObject, (PVOID)3, 0LL);
    goto LABEL_18;
  }
}
