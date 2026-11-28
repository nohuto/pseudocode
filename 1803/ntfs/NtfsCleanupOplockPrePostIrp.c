/*
 * XREFs of NtfsCleanupOplockPrePostIrp @ 0x1C0055770
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPrePostIrpInternal @ 0x1C0020BAC (NtfsPrePostIrpInternal.c)
 */

void __fastcall NtfsCleanupOplockPrePostIrp(_QWORD *Context, __int64 Irp)
{
  _DWORD *v4; // r8

  ExReleaseResourceLite((PERESOURCE)(Context[8] + 2152LL));
  LOBYTE(v4) = 1;
  NtfsPrePostIrpInternal((__int64)Context, Irp, v4, 1, 1);
}
