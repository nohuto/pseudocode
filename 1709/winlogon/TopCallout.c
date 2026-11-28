/*
 * XREFs of TopCallout @ 0x140062EF0
 * Callers:
 *     IRTimeoutCallback @ 0x140062920 (IRTimeoutCallback.c)
 *     TopCallback @ 0x140062C00 (TopCallback.c)
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140029B34 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 */

__int64 __fastcall TopCallout(struct _StateMachineSignalData *a1)
{
  __int64 result; // rax

  result = WlStateMachineSetSignal(36LL, a1);
  if ( (_DWORD)result
    && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    return WPP_SF_D(
             *((_QWORD *)WPP_GLOBAL_Control + 2),
             0xAu,
             (__int64)&WPP_91c91f2803de367d44b02b2b4ecb445f_Traceguids,
             result);
  }
  return result;
}
