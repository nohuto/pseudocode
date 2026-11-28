/*
 * XREFs of HidpDbgBreak @ 0x1C0015BE0
 * Callers:
 *     HidpInterruptReadComplete @ 0x1C0003050 (HidpInterruptReadComplete.c)
 *     HidpIrpMajorDeviceControl @ 0x1C0004F50 (HidpIrpMajorDeviceControl.c)
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0006340 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0006520 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     HidpInterruptWriteComplete @ 0x1C0006A40 (HidpInterruptWriteComplete.c)
 *     HIDSM_AddEvent @ 0x1C0007EF0 (HIDSM_AddEvent.c)
 *     HidpFdoResumeIdleForIo @ 0x1C0019F54 (HidpFdoResumeIdleForIo.c)
 *     HIDSM_FindAndSetTargetState @ 0x1C001B9CC (HIDSM_FindAndSetTargetState.c)
 * Callees:
 *     WPP_RECORDER_SF_s @ 0x1C0017FB8 (WPP_RECORDER_SF_s.c)
 */

char __fastcall HidpDbgBreak(const char *a1, int a2, int a3, int a4)
{
  char result; // al

  WPP_RECORDER_SF_s((_DWORD)a1, a2, a3, a4);
  result = KdRefreshDebuggerNotPresent();
  if ( !result )
  {
    result = DbgPrint("ERROR: HID ASSERT failed due to %s. For more details run: !rcdrlogdump hidclass\n", a1);
    __debugbreak();
  }
  return result;
}
