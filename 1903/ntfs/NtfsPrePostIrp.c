/*
 * XREFs of NtfsPrePostIrp @ 0x1C005ABD0
 * Callers:
 *     NtfsRenameOplockPrePostIrp @ 0x1C01E8E00 (NtfsRenameOplockPrePostIrp.c)
 *     NtfsOffloadWrite @ 0x1C01F547C (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsPrePostIrpInternal @ 0x1C0021364 (NtfsPrePostIrpInternal.c)
 */

void __fastcall NtfsPrePostIrp(__int64 Context, __int64 Irp)
{
  NtfsPrePostIrpInternal(Context, Irp, 1, 0, 1);
}
