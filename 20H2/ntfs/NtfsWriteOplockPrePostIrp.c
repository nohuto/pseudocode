/*
 * XREFs of NtfsWriteOplockPrePostIrp @ 0x1C005F5E0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPrePostIrpInternal @ 0x1C00089B8 (NtfsPrePostIrpInternal.c)
 *     NtfsFreeIoContext @ 0x1C000BAC8 (NtfsFreeIoContext.c)
 */

void __fastcall NtfsWriteOplockPrePostIrp(_DWORD **Context, __int64 Irp)
{
  int v4; // edi

  v4 = *Context[25] & 8;
  if ( !v4 )
    NtfsFreeIoContext((__int64)Context);
  NtfsPrePostIrpInternal((__int64)Context, Irp, 1, v4 != 0, 1);
}
