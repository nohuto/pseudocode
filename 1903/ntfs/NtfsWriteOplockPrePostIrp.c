/*
 * XREFs of NtfsWriteOplockPrePostIrp @ 0x1C005ABF0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsFreeIoContext @ 0x1C001E2A0 (NtfsFreeIoContext.c)
 *     NtfsPrePostIrpInternal @ 0x1C0021364 (NtfsPrePostIrpInternal.c)
 */

void __fastcall NtfsWriteOplockPrePostIrp(_DWORD **Context, __int64 Irp)
{
  int v4; // edi

  v4 = *Context[25] & 8;
  if ( !v4 )
    NtfsFreeIoContext((__int64)Context);
  NtfsPrePostIrpInternal((__int64)Context, Irp, 1, v4 != 0, 1);
}
