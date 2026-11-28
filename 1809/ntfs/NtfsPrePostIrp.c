/*
 * XREFs of NtfsPrePostIrp @ 0x1C005A730
 * Callers:
 *     NtfsRenameOplockPrePostIrp @ 0x1C01D5850 (NtfsRenameOplockPrePostIrp.c)
 *     NtfsOffloadWrite @ 0x1C01E28A0 (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsPrePostIrpInternal @ 0x1C0013648 (NtfsPrePostIrpInternal.c)
 */

void __fastcall NtfsPrePostIrp(__int64 Context, __int64 Irp)
{
  NtfsPrePostIrpInternal(Context, Irp, 1, 0, 1);
}
