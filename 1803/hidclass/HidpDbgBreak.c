/*
 * XREFs of HidpDbgBreak @ 0x1C000BE04
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0001E00 (HidpIrpMajorDeviceControl.c)
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0002790 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0002860 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     HidpInterruptReadComplete @ 0x1C0009700 (HidpInterruptReadComplete.c)
 *     HidpFdoResumeIdleForIo @ 0x1C00133A0 (HidpFdoResumeIdleForIo.c)
 *     HIDSM_FindAndSetTargetState @ 0x1C0017084 (HIDSM_FindAndSetTargetState.c)
 * Callees:
 *     WPP_RECORDER_SF_s @ 0x1C00101B4 (WPP_RECORDER_SF_s.c)
 */

BOOLEAN __fastcall HidpDbgBreak(const char *a1, int a2, int a3, int a4)
{
  BOOLEAN result; // al

  WPP_RECORDER_SF_s((_DWORD)a1, a2, a3, a4);
  result = KdRefreshDebuggerNotPresent();
  if ( !result )
  {
    DbgPrint("ERROR: HID ASSERT failed due to %s. For more details run: !rcdrlogdump hidclass\n", a1);
    __debugbreak();
  }
  return result;
}
