/*
 * XREFs of sub_1C0013DA0 @ 0x1C0013DA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall sub_1C0013DA0(__int64 a1, __int64 a2)
{
  return IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), *(PIRP *)(*(_QWORD *)(a2 + 384) + 40LL));
}
