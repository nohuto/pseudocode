/*
 * XREFs of NtfsWriteOplockPrePostIrp @ 0x1C00557E0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsFreeIoContext @ 0x1C00143FC (NtfsFreeIoContext.c)
 *     NtfsPrePostIrpInternal @ 0x1C0020BAC (NtfsPrePostIrpInternal.c)
 */

void __fastcall NtfsWriteOplockPrePostIrp(_QWORD *Context, __int64 Irp, __int64 a3, __int64 a4)
{
  _DWORD *v4; // rax
  __int64 v7; // r8
  char v8; // si

  v4 = (_DWORD *)Context[21];
  v7 = *v4 & 8;
  v8 = (*v4 & 8) != 0;
  if ( !(_DWORD)v7 )
    NtfsFreeIoContext((__int64)Context, Irp, v7, a4);
  LOBYTE(v7) = 1;
  NtfsPrePostIrpInternal((__int64)Context, Irp, (_DWORD *)v7, v8, 1);
}
