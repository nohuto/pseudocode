/*
 * XREFs of USBPORT_InitializeHighResTimer @ 0x1C00218D0
 * Callers:
 *     USBPORT_Initialize @ 0x1C002164C (USBPORT_Initialize.c)
 * Callees:
 *     <none>
 */

PVOID USBPORT_InitializeHighResTimer()
{
  PVOID result; // rax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  RtlInitUnicodeString(&DestinationString, L"ExAllocateTimer");
  result = MmGetSystemRoutineAddress(&DestinationString);
  g_ExAllocateTimer = (__int64)result;
  if ( result )
  {
    RtlInitUnicodeString(&DestinationString, L"ExDeleteTimer");
    result = MmGetSystemRoutineAddress(&DestinationString);
    g_ExDeleteTimer = (__int64)result;
    if ( result )
    {
      RtlInitUnicodeString(&DestinationString, L"ExSetTimer");
      result = MmGetSystemRoutineAddress(&DestinationString);
      g_ExSetTimer = (__int64)result;
      if ( result )
      {
        RtlInitUnicodeString(&DestinationString, L"ExCancelTimer");
        result = MmGetSystemRoutineAddress(&DestinationString);
        g_ExCancelTimer = (__int64)result;
        if ( result )
          HighResolutionTimerEnabled = 1;
      }
    }
  }
  return result;
}
