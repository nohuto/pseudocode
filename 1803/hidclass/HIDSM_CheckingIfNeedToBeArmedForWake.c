/*
 * XREFs of HIDSM_CheckingIfNeedToBeArmedForWake @ 0x1C0017990
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoShouldDeviceBeArmedForWakeForS0Idle @ 0x1C0013974 (HidpFdoShouldDeviceBeArmedForWakeForS0Idle.c)
 */

__int64 __fastcall HIDSM_CheckingIfNeedToBeArmedForWake(__int64 a1)
{
  return HidpFdoShouldDeviceBeArmedForWakeForS0Idle(*(_QWORD *)(a1 + 960));
}
