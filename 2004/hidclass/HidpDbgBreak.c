/*
 * XREFs of HidpDbgBreak @ 0x1C0017B2C
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0006680 (HidpIrpMajorDeviceControl.c)
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0007C40 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0007EE0 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     HidpInterruptWriteComplete @ 0x1C00098F0 (HidpInterruptWriteComplete.c)
 *     HidpInterruptReadComplete @ 0x1C000A470 (HidpInterruptReadComplete.c)
 *     HidpFdoResumeIdleForIo @ 0x1C000F7D0 (HidpFdoResumeIdleForIo.c)
 *     HIDSM_LogUnhandledEvent @ 0x1C001DF00 (HIDSM_LogUnhandledEvent.c)
 * Callees:
 *     WPP_RECORDER_SF_s @ 0x1C001A360 (WPP_RECORDER_SF_s.c)
 */

char __fastcall HidpDbgBreak(const char *a1, int a2, int a3, int a4)
{
  char result; // al

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_s((_DWORD)a1, a2, a3, a4);
  result = KdRefreshDebuggerNotPresent();
  if ( !result )
  {
    result = DbgPrint("ERROR: HID ASSERT failed due to %s. For more details run: !rcdrlogdump hidclass\n", a1);
    __debugbreak();
  }
  return result;
}
