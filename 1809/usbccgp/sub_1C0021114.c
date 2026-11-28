/*
 * XREFs of sub_1C0021114 @ 0x1C0021114
 * Callers:
 *     sub_1C00211C0 @ 0x1C00211C0 (sub_1C00211C0.c)
 * Callees:
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C000D000 @ 0x1C000D000 (sub_1C000D000.c)
 */

void __fastcall sub_1C0021114(__int64 a1)
{
  __int64 v2; // rbx
  NTSTATUS v3; // eax
  int v4; // edx
  NTSTATUS v5; // [rsp+28h] [rbp-10h]

  if ( !*(_BYTE *)(a1 + 1152) && byte_1C001A210 )
  {
    v2 = a1 + 1160;
    sub_1C000D000((__m128 *)(a1 + 1160), 0, 0x40uLL);
    *(_QWORD *)(v2 + 32) = 0LL;
    *(_QWORD *)(v2 + 40) = 0LL;
    *(_QWORD *)(v2 + 48) = 0LL;
    *(_QWORD *)(v2 + 56) = 0LL;
    *(_QWORD *)(v2 + 8) = &off_1C001A008;
    *(_QWORD *)(v2 + 16) = sub_1C0020010;
    *(_QWORD *)(v2 + 24) = sub_1C00299C0;
    *(_DWORD *)v2 = 1;
    v3 = IoWMIRegistrationControl(*(PDEVICE_OBJECT *)(a1 + 32), 1u);
    if ( v3 < 0 )
    {
      v5 = v3;
      LOBYTE(v4) = 2;
      sub_1C00066F0(*(_QWORD *)(a1 + 1368), v4, 8, 10, (__int64)&unk_1C0016A60, v5);
    }
    else
    {
      *(_BYTE *)(a1 + 1152) = 1;
    }
  }
}
