/*
 * XREFs of PciPowerDownDeviceTimerDpc @ 0x1C0017700
 * Callers:
 *     <none>
 * Callees:
 *     PciSetHardwarePowerStateDispatch @ 0x1C00096B4 (PciSetHardwarePowerStateDispatch.c)
 *     ExpressCheckForPendingTransactions @ 0x1C001962C (ExpressCheckForPendingTransactions.c)
 */

void __fastcall PciPowerDownDeviceTimerDpc(
        struct _KDPC *Dpc,
        char *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  _IRP *v5; // rcx

  if ( (unsigned __int8)DeferredContext[1267] < 0xAu
    && (unsigned __int8)ExpressCheckForPendingTransactions(*((_QWORD *)DeferredContext + 23)) )
  {
    ++DeferredContext[1267];
    KeSetTimer((PKTIMER)(DeferredContext + 1136), (LARGE_INTEGER)-500000LL, (PKDPC)(DeferredContext + 1200));
  }
  else
  {
    if ( (*((_DWORD *)DeferredContext + 346) & 0x40000000) != 0 )
    {
      *((_DWORD *)DeferredContext + 273) = 0;
      PciSetHardwarePowerStateDispatch((__int64)DeferredContext, *((_DWORD *)DeferredContext + 270));
      _InterlockedAnd64((volatile signed __int64 *)DeferredContext + 173, 0xFFFFFFFFBFFFFFFFuLL);
    }
    v5 = (_IRP *)*((_QWORD *)DeferredContext + 139);
    *((_QWORD *)DeferredContext + 139) = 0LL;
    v5->IoStatus.Status = 0;
    IofCompleteRequest(v5, 0);
  }
}
