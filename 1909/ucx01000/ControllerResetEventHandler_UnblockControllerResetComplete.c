/*
 * XREFs of ControllerResetEventHandler_UnblockControllerResetComplete @ 0x1C00183B0
 * Callers:
 *     ControllerResetStateEntryFunc_RhPdoInDx_UnblockControllerResetComplete @ 0x1C0018B30 (ControllerResetStateEntryFunc_RhPdoInDx_UnblockControllerResetComplete.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ControllerResetEventHandler_UnblockControllerResetComplete(struct _KEVENT *a1)
{
  KeSetEvent(a1 + 40, 0, 0);
  return 0LL;
}
