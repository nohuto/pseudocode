/*
 * XREFs of MPf_StopController @ 0x1C00039A4
 * Callers:
 *     USBPORT_ResumeUsbController @ 0x1C0003780 (USBPORT_ResumeUsbController.c)
 *     USBPORT_TurnUsbControllerOff @ 0x1C0003890 (USBPORT_TurnUsbControllerOff.c)
 *     USBPORT_StopDevice @ 0x1C003125C (USBPORT_StopDevice.c)
 * Callees:
 *     USBPORT_CancelAllAsyncTimerCallbacks @ 0x1C0003A08 (USBPORT_CancelAllAsyncTimerCallbacks.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027690 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MPf_StopController(__int64 a1, char a2)
{
  __int64 result; // rax
  __int64 v5; // rdx

  result = *(_QWORD *)(a1 + 1096);
  if ( *(_QWORD *)(result + 136) )
  {
    result = *(unsigned int *)(a1 + 1676);
    if ( (result & 0x40) == 0 )
    {
      USBPORT_CancelAllAsyncTimerCallbacks(*(_QWORD *)(a1 + 16));
      LOBYTE(v5) = a2;
      return (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(a1 + 1096) + 136LL))(*(_QWORD *)(a1 + 1088), v5);
    }
  }
  return result;
}
