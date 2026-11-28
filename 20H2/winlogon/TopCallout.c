/*
 * XREFs of TopCallout @ 0x14007CC10
 * Callers:
 *     IRTimeoutCallback @ 0x14007C590 (IRTimeoutCallback.c)
 *     TopCallback @ 0x14007C8E0 (TopCallback.c)
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140016070 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_d @ 0x1400619E4 (WPP_SF_d.c)
 */

__int64 __fastcall TopCallout(struct _StateMachineSignalData *a1)
{
  __int64 result; // rax

  result = WlStateMachineSetSignal(40LL, a1);
  if ( (_DWORD)result
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    return WPP_SF_d(
             *((_QWORD *)WPP_GLOBAL_Control + 2),
             0xAu,
             (__int64)&WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids,
             result);
  }
  return result;
}
