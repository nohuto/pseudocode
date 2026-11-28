/*
 * XREFs of ControllerResetEventHandler_FailResetFromHub @ 0x1C00183E0
 * Callers:
 *     <none>
 * Callees:
 *     RootHub_CompleteAsyncReset @ 0x1C0008248 (RootHub_CompleteAsyncReset.c)
 */

__int64 __fastcall ControllerResetEventHandler_FailResetFromHub(__int64 a1)
{
  RootHub_CompleteAsyncReset(*(_QWORD *)(a1 + 344), -1073741810);
  return 0LL;
}
