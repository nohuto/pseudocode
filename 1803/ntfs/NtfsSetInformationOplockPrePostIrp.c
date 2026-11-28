/*
 * XREFs of NtfsSetInformationOplockPrePostIrp @ 0x1C00279A0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPrePostIrpInternal @ 0x1C0020BAC (NtfsPrePostIrpInternal.c)
 */

void __fastcall NtfsSetInformationOplockPrePostIrp(__int64 Context, __int64 Irp, _DWORD *a3)
{
  LOBYTE(a3) = 1;
  NtfsPrePostIrpInternal(Context, Irp, a3, 1, 1);
}
