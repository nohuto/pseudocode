/*
 * XREFs of USBPORT_Xdpc_iSignal @ 0x1C000EFB0
 * Callers:
 *     USBPORT_Core_iAbortEndpoint @ 0x1C0006D4C (USBPORT_Core_iAbortEndpoint.c)
 *     USBPORT_Core_iCompleteTransfer @ 0x1C0007A04 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_Core_iInsertPriorityTransfer @ 0x1C000EE2C (USBPORT_Core_iInsertPriorityTransfer.c)
 *     USBPORT_Core_UsbDoneDpc_Worker @ 0x1C0013B90 (USBPORT_Core_UsbDoneDpc_Worker.c)
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x1C0014C40 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_Core_UsbMapDpc_Worker @ 0x1C00154A0 (USBPORT_Core_UsbMapDpc_Worker.c)
 *     USBPORT_Core_UsbHcIntDpc_Worker @ 0x1C00164C0 (USBPORT_Core_UsbHcIntDpc_Worker.c)
 *     USBPORT_Core_iMapTransfer @ 0x1C00182F0 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1C0019120 (USBPORT_Core_ProcessScatterGatherList.c)
 *     USBPORT_Core_iEndpointActive @ 0x1C001A5BC (USBPORT_Core_iEndpointActive.c)
 *     USBPORT_Xdpc_Signal @ 0x1C002FDAC (USBPORT_Xdpc_Signal.c)
 *     USBPORT_Split_iCompleteChildTransfer @ 0x1C0034984 (USBPORT_Split_iCompleteChildTransfer.c)
 *     USBPORT_Core_iClearTTBufferComplete @ 0x1C00369D0 (USBPORT_Core_iClearTTBufferComplete.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_Xdpc_iSetState @ 0x1C001B808 (USBPORT_Xdpc_iSetState.c)
 *     __security_check_cookie @ 0x1C00275B0 (__security_check_cookie.c)
 */

void __fastcall USBPORT_Xdpc_iSignal(__int64 a1, ULONG_PTR a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // r9d
  BOOLEAN v7; // r14
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r8
  BOOLEAN inserted; // al
  ULONG_PTR v13; // rdi
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+30h] [rbp-38h] BYREF

  if ( *(_DWORD *)(a2 + 16) != 1668310104 )
    KeBugCheckEx(0xFEu, 6uLL, a2, 0x63706458uLL, 0LL);
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v4 + 40) )
  {
    v5 = *(_QWORD *)(v4 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32));
    *(_DWORD *)v5 = 828994392;
    *(_QWORD *)(v5 + 8) = a2;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
  }
  v6 = *(_DWORD *)(a2 + 316);
  if ( v6 != 1 )
  {
    if ( v6 != 2 )
    {
      if ( v6 == 3 )
      {
        v11 = 7LL;
LABEL_16:
        USBPORT_Xdpc_iSetState(a1, a2, v11);
        return;
      }
      if ( v6 <= 3 || v6 > 5 && v6 != 7 )
        return;
    }
    USBPORT_Xdpc_iSetState(a1, a2, 7LL);
    return;
  }
  if ( KeQueryDpcWatchdogInformation(&WatchdogInformation) >= 0
    && WatchdogInformation.DpcWatchdogCount < 50 * WatchdogInformation.DpcWatchdogLimit / 0x64 )
  {
    inserted = KeInsertQueueDpc((PRKDPC)(a2 + 88), 0LL, 0LL);
    v13 = *(_QWORD *)(a1 + 64);
    v7 = inserted;
    USBPORT_AssertSig(v13);
    ++*(_DWORD *)(v13 + 6080);
  }
  else
  {
    v7 = KeInsertQueueDpc((PRKDPC)(a2 + 24), 0LL, 0LL);
  }
  if ( !v7 )
  {
    v11 = 9LL;
    goto LABEL_16;
  }
  v8 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v8 + 40) )
  {
    v9 = *(_QWORD *)(v8 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_DWORD *)v9 = 812929912;
    *(_QWORD *)(v9 + 8) = a2;
    *(_QWORD *)(v9 + 16) = 7LL;
    *(_QWORD *)(v9 + 24) = 2LL;
  }
  v10 = ((unsigned __int8)*(_DWORD *)(a2 + 320) + 1) & 7;
  *(_DWORD *)(a2 + 320) = v10;
  v10 *= 2LL;
  *(_DWORD *)(a2 + 8 * v10 + 324) = 7;
  *(_DWORD *)(a2 + 8 * v10 + 328) = *(_DWORD *)(a2 + 316);
  *(_DWORD *)(a2 + 8 * v10 + 332) = 2;
  *(_DWORD *)(a2 + 316) = 2;
}
