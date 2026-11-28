/*
 * XREFs of sub_1C0019A80 @ 0x1C0019A80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall sub_1C0019A80(_BYTE *Irp, __int64 a2, __int64 a3)
{
  ++Irp[67];
  *((_QWORD *)Irp + 23) += 72LL;
  return PoCallDriver(*(PDEVICE_OBJECT *)(a3 + 272), (PIRP)Irp);
}
