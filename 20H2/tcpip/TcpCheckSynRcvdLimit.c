/*
 * XREFs of TcpCheckSynRcvdLimit @ 0x1C010DBC8
 * Callers:
 *     TcpDeliverInput @ 0x1C000EE50 (TcpDeliverInput.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0052100 (TcpPeriodicTimeoutHandler.c)
 *     TcpReceive @ 0x1C0056D90 (TcpReceive.c)
 *     TcpFlushDelay @ 0x1C0117C14 (TcpFlushDelay.c)
 * Callees:
 *     TcpDeferExecution @ 0x1C0009D70 (TcpDeferExecution.c)
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1C00FB114 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 */

void __fastcall TcpCheckSynRcvdLimit(__int64 a1, unsigned int a2)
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
        if ( dword_1C0200D24 == 1 && (byte_1C0208D81 & 0x10) != 0 )
          McTemplateK0qqqqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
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
    if ( dword_1C0200D24 == 1 && (byte_1C0208D81 & 8) != 0 )
      McTemplateK0qqqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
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
