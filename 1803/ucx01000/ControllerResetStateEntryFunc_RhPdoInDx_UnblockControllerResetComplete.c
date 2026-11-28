/*
 * XREFs of ControllerResetStateEntryFunc_RhPdoInDx_UnblockControllerResetComplete @ 0x1C00163E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ControllerResetStateEntryFunc_RhPdoInDx_UnblockControllerResetComplete(struct _KEVENT *a1)
{
  KeSetEvent(a1 + 40, 0, 0);
  return 3957588034LL;
}
