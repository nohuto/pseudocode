/*
 * XREFs of TopCallout @ 0x14003F840
 * Callers:
 *     IRTimeoutCallback @ 0x14003ED90 (IRTimeoutCallback.c)
 *     TopCallback @ 0x14003F550 (TopCallback.c)
 * Callees:
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14004E818 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 */

int __fastcall TopCallout(struct _StateMachineSignalData *a1)
{
  int result; // eax

  result = WlStateMachineSetSignal(0x25u, a1);
  if ( result
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    return WPP_SF_d(
             *((_QWORD *)WPP_GLOBAL_Control + 2),
             0xAu,
             (__int64)&WPP_fa89acd9154b308c6e1d3f6f24da8b26_Traceguids,
             result);
  }
  return result;
}
