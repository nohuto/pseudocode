/*
 * XREFs of ControllerResetStateEntryFunc_CompleteResetFromHub @ 0x1C0015AA0
 * Callers:
 *     <none>
 * Callees:
 *     RootHub_CompleteAsyncReset @ 0x1C00076B8 (RootHub_CompleteAsyncReset.c)
 */

__int64 __fastcall ControllerResetStateEntryFunc_CompleteResetFromHub(__int64 a1)
{
  RootHub_CompleteAsyncReset(*(_QWORD *)(a1 + 344), 0);
  return 3957588034LL;
}
