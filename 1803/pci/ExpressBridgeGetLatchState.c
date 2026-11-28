/*
 * XREFs of ExpressBridgeGetLatchState @ 0x1C0017500
 * Callers:
 *     <none>
 * Callees:
 *     PciReadSlotConfig @ 0x1C0003D60 (PciReadSlotConfig.c)
 */

bool __fastcall ExpressBridgeGetLatchState(__int64 a1)
{
  __int64 v1; // rdx
  char v3; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 16) + 672LL) + 8LL);
  PciReadSlotConfig(
    *(_QWORD *)(*(_QWORD *)v1 + 56LL),
    *(_DWORD *)(v1 + 8),
    &v3,
    *(unsigned __int8 *)(v1 + 669) + 26,
    2u);
  return (v3 & 0x20) == 0;
}
