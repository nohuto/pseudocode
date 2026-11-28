/*
 * XREFs of NtfsPrePostIrp @ 0x1C005FB90
 * Callers:
 *     NtfsRenameOplockPrePostIrp @ 0x1C02101E0 (NtfsRenameOplockPrePostIrp.c)
 *     NtfsOffloadWrite @ 0x1C021B5E0 (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsPrePostIrpInternal @ 0x1C001DA58 (NtfsPrePostIrpInternal.c)
 */

void __fastcall NtfsPrePostIrp(__int64 Context, __int64 Irp)
{
  NtfsPrePostIrpInternal(Context, Irp, 1, 0, 1);
}
