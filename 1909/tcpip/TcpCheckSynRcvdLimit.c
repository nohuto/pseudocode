/*
 * XREFs of TcpCheckSynRcvdLimit @ 0x1C0143894
 * Callers:
 *     TcpReceive @ 0x1C0030270 (TcpReceive.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C003F180 (TcpPeriodicTimeoutHandler.c)
 *     TcpDeliverInput @ 0x1C00422C0 (TcpDeliverInput.c)
 *     TcpFlushDelay @ 0x1C0085414 (TcpFlushDelay.c)
 * Callees:
 *     TcpDeferExecution @ 0x1C00CEEA4 (TcpDeferExecution.c)
 *     McTemplateK0qqqqqq @ 0x1C0139924 (McTemplateK0qqqqqq.c)
 */

void __fastcall TcpCheckSynRcvdLimit(__int64 a1, int a2)
{
  unsigned int v2; // r8d
  bool v3; // zf
  int v6; // r9d

  v2 = *(_DWORD *)(a1 + 148);
  v3 = *(_BYTE *)(a1 + 166) == 0;
  *(_BYTE *)(a1 + 165) = 0;
  if ( v3 )
  {
    if ( v2 >= 3 * SynRcvdLimit || v2 >= SynRcvdLimit && *(_DWORD *)(a1 + 152) >= (unsigned int)SynRcvdLimit >> 1 )
    {
      *(_BYTE *)(a1 + 166) = 1;
      KeAcquireSpinLockAtDpcLevel(&SynAttackLock);
      if ( _InterlockedIncrement(&SynAttackInProgress) == 1 )
      {
        v6 = SecurityRod + 1;
        LODWORD(SecurityRod) = SecurityRod + 1;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB1 & 0x10) != 0 )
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
         && (v2 < (unsigned int)SynRcvdLimit >> 1 || *(_DWORD *)(a1 + 152) < (unsigned int)(3 * SynRcvdLimit) >> 3) )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB1 & 8) != 0 )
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
    *(_BYTE *)(a1 + 166) = 0;
    KeAcquireSpinLockAtDpcLevel(&SynAttackLock);
    if ( _InterlockedExchangeAdd(&SynAttackInProgress, 0xFFFFFFFF) == 1 )
      ExNotifyCallback(TcpCcbObject, (PVOID)3, 0LL);
    goto LABEL_18;
  }
}
