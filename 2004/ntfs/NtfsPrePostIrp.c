/*
 * XREFs of NtfsPrePostIrp @ 0x1C005F430
 * Callers:
 *     NtfsRenameOplockPrePostIrp @ 0x1C020E820 (NtfsRenameOplockPrePostIrp.c)
 *     NtfsOffloadWrite @ 0x1C0219C20 (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsPrePostIrpInternal @ 0x1C0014E40 (NtfsPrePostIrpInternal.c)
 */

void __fastcall NtfsPrePostIrp(__int64 Context, __int64 Irp)
{
  NtfsPrePostIrpInternal(Context, Irp, 1, 0, 1);
}
