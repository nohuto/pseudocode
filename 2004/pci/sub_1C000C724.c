/*
 * XREFs of sub_1C000C724 @ 0x1C000C724
 * Callers:
 *     sub_1C0041820 @ 0x1C0041820 (sub_1C0041820.c)
 *     sub_1C004DC20 @ 0x1C004DC20 (sub_1C004DC20.c)
 *     sub_1C00554F0 @ 0x1C00554F0 (sub_1C00554F0.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall sub_1C000C724(__int64 a1, __int64 a2)
{
  ++*(_BYTE *)(a2 + 67);
  *(_QWORD *)(a2 + 184) += 72LL;
  return IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 272), (PIRP)a2);
}
