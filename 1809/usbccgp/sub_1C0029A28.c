/*
 * XREFs of sub_1C0029A28 @ 0x1C0029A28
 * Callers:
 *     sub_1C000FE40 @ 0x1C000FE40 (sub_1C000FE40.c)
 * Callees:
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 */

void __fastcall sub_1C0029A28(__int64 a1)
{
  NTSTATUS v2; // eax
  int v3; // edx
  NTSTATUS v4; // [rsp+28h] [rbp-10h]

  if ( *(_BYTE *)(a1 + 1152) )
  {
    v2 = IoWMIRegistrationControl(*(PDEVICE_OBJECT *)(a1 + 32), 2u);
    if ( v2 < 0 )
    {
      v4 = v2;
      LOBYTE(v3) = 2;
      sub_1C00066F0(*(_QWORD *)(a1 + 1368), v3, 8, 11, (__int64)&unk_1C0016A60, v4);
    }
    *(_BYTE *)(a1 + 1152) = 0;
  }
}
