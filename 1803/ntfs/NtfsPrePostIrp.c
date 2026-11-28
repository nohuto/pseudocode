/*
 * XREFs of NtfsPrePostIrp @ 0x1C00557C0
 * Callers:
 *     NtfsRenameOplockPrePostIrp @ 0x1C01B8C10 (NtfsRenameOplockPrePostIrp.c)
 *     NtfsOffloadWrite @ 0x1C01C472C (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsPrePostIrpInternal @ 0x1C0020BAC (NtfsPrePostIrpInternal.c)
 */

void __fastcall NtfsPrePostIrp(__int64 Context, __int64 Irp, _DWORD *a3)
{
  LOBYTE(a3) = 1;
  NtfsPrePostIrpInternal(Context, Irp, a3, 0, 1);
}
