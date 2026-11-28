/*
 * XREFs of sub_1C0028940 @ 0x1C0028940
 * Callers:
 *     sub_1C000FE40 @ 0x1C000FE40 (sub_1C000FE40.c)
 * Callees:
 *     sub_1C0005870 @ 0x1C0005870 (sub_1C0005870.c)
 *     sub_1C0012498 @ 0x1C0012498 (sub_1C0012498.c)
 *     sub_1C0020040 @ 0x1C0020040 (sub_1C0020040.c)
 *     sub_1C00289D8 @ 0x1C00289D8 (sub_1C00289D8.c)
 */

void __fastcall sub_1C0028940(__int64 a1)
{
  int v2; // [rsp+30h] [rbp-18h]

  v2 = *(_DWORD *)(a1 + 4);
  sub_1C0005870(*(_QWORD *)(a1 + 392), 4u, 2u, 0x2Au, (__int64)&unk_1C00154B8, *(_QWORD *)(a1 + 224), v2);
  sub_1C00289D8(a1);
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a1 + 20);
  *(_DWORD *)(a1 + 20) = 10;
  sub_1C0012498(a1);
  sub_1C0020040((PVOID)(a1 + 312), "removeEvent", *(_QWORD *)(a1 + 392));
  IoDeleteDevice(*(PDEVICE_OBJECT *)(a1 + 224));
}
