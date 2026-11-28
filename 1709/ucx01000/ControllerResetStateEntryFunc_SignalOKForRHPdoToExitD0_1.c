/*
 * XREFs of ControllerResetStateEntryFunc_SignalOKForRHPdoToExitD0_1 @ 0x1C0015B80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ControllerResetStateEntryFunc_SignalOKForRHPdoToExitD0_1(__int64 a1)
{
  *(_BYTE *)(a1 + 1141) = 1;
  KeSetEvent((PRKEVENT)(a1 + 928), 0, 0);
  return 3957588034LL;
}
