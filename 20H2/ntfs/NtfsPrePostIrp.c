/*
 * XREFs of NtfsPrePostIrp @ 0x1C005F5C0
 * Callers:
 *     NtfsRenameOplockPrePostIrp @ 0x1C020F8E0 (NtfsRenameOplockPrePostIrp.c)
 *     NtfsOffloadWrite @ 0x1C021ACE0 (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsPrePostIrpInternal @ 0x1C00089B8 (NtfsPrePostIrpInternal.c)
 */

void __fastcall NtfsPrePostIrp(__int64 Context, __int64 Irp)
{
  NtfsPrePostIrpInternal(Context, Irp, 1, 0, 1);
}
