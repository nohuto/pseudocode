/*
 * XREFs of NtfsCleanupOplockPrePostIrp @ 0x1C005A6E0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPrePostIrpInternal @ 0x1C0013648 (NtfsPrePostIrpInternal.c)
 */

void __fastcall NtfsCleanupOplockPrePostIrp(_QWORD *Context, __int64 Irp)
{
  ExReleaseResourceLite((PERESOURCE)(Context[8] + 2152LL));
  NtfsPrePostIrpInternal((__int64)Context, Irp, 1, 1, 1);
}
