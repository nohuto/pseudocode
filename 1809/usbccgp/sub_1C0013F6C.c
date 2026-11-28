/*
 * XREFs of sub_1C0013F6C @ 0x1C0013F6C
 * Callers:
 *     sub_1C0012BE8 @ 0x1C0012BE8 (sub_1C0012BE8.c)
 * Callees:
 *     sub_1C00055E0 @ 0x1C00055E0 (sub_1C00055E0.c)
 */

NTSTATUS __fastcall sub_1C0013F6C(char *Context)
{
  POWER_STATE v1; // ebx

  v1.SystemState = *(_DWORD *)(Context + 180);
  sub_1C00055E0(*((_QWORD *)Context + 171), 4, 3, 28, (__int64)&unk_1C0015298);
  return PoRequestPowerIrp(
           *((PDEVICE_OBJECT *)Context + 5),
           0,
           v1,
           (PREQUEST_POWER_COMPLETE)sub_1C00128B0,
           Context,
           0LL);
}
