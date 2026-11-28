/*
 * XREFs of NtfsAddToWorkque @ 0x1C005A4D0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAddToWorkqueInternal @ 0x1C0023CB8 (NtfsAddToWorkqueInternal.c)
 */

void __fastcall NtfsAddToWorkque(__int64 Context1, _IRP *Context2)
{
  NtfsAddToWorkqueInternal(Context1, Context2, 1, 1);
}
