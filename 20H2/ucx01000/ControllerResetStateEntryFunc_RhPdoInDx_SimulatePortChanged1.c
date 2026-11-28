/*
 * XREFs of ControllerResetStateEntryFunc_RhPdoInDx_SimulatePortChanged1 @ 0x1C001D840
 * Callers:
 *     <none>
 * Callees:
 *     RootHub_PortChanged @ 0x1C000BE4C (RootHub_PortChanged.c)
 */

__int64 __fastcall ControllerResetStateEntryFunc_RhPdoInDx_SimulatePortChanged1(__int64 a1)
{
  RootHub_PortChanged(*(_QWORD *)(a1 + 344));
  return 3957588034LL;
}
