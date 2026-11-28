/*
 * XREFs of NtfsCleanupOplockPrePostIrp @ 0x1C005F570
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleaseVcb @ 0x1C00059A0 (NtfsReleaseVcb.c)
 *     NtfsPrePostIrpInternal @ 0x1C00089B8 (NtfsPrePostIrpInternal.c)
 */

void __fastcall NtfsCleanupOplockPrePostIrp(_QWORD *Context, __int64 Irp)
{
  NtfsReleaseVcb((__int64)Context, Context[12]);
  NtfsPrePostIrpInternal((__int64)Context, Irp, 1, 1, 1);
}
