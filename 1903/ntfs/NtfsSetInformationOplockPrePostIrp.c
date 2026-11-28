/*
 * XREFs of NtfsSetInformationOplockPrePostIrp @ 0x1C0046790
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPrePostIrpInternal @ 0x1C0021364 (NtfsPrePostIrpInternal.c)
 */

void __fastcall NtfsSetInformationOplockPrePostIrp(__int64 Context, __int64 Irp)
{
  NtfsPrePostIrpInternal(Context, Irp, 1, 1, 1);
}
