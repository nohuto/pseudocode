/*
 * XREFs of USBPORTRTPM_InD0Idle @ 0x1C0043DC0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORTRTPM_CompleteHubWWIrp @ 0x1C0042C2C (USBPORTRTPM_CompleteHubWWIrp.c)
 *     USBPORTRTPM_EnableTimerWork @ 0x1C0042DBC (USBPORTRTPM_EnableTimerWork.c)
 */

__int64 __fastcall USBPORTRTPM_InD0Idle(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 968);
  USBPORTRTPM_CompleteHubWWIrp(v1);
  USBPORTRTPM_EnableTimerWork(v1);
  return 1000LL;
}
