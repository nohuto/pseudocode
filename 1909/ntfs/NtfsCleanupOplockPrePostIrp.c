/*
 * XREFs of NtfsCleanupOplockPrePostIrp @ 0x1C005A5C0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPrePostIrpInternal @ 0x1C0011E6C (NtfsPrePostIrpInternal.c)
 */

void __fastcall NtfsCleanupOplockPrePostIrp(_QWORD *Context, __int64 Irp)
{
  ExReleaseResourceLite((PERESOURCE)(Context[12] + 2160LL));
  NtfsPrePostIrpInternal((__int64)Context, Irp, 1, 1, 1);
}
