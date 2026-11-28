/*
 * XREFs of sub_1C0021848 @ 0x1C0021848
 * Callers:
 *     sub_1C00211C0 @ 0x1C00211C0 (sub_1C00211C0.c)
 * Callees:
 *     sub_1C00055E0 @ 0x1C00055E0 (sub_1C00055E0.c)
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C0021E30 @ 0x1C0021E30 (sub_1C0021E30.c)
 */

__int64 __fastcall sub_1C0021848(__int64 a1, _BYTE *a2)
{
  char v2; // bl
  __int64 v5; // rcx
  int v6; // eax
  int v7; // edx
  __int64 v9; // [rsp+28h] [rbp-20h]
  int v10; // [rsp+50h] [rbp+8h] BYREF
  int v11; // [rsp+58h] [rbp+10h] BYREF

  v2 = 0;
  v5 = *(_QWORD *)(a1 + 24);
  v10 = 0;
  v11 = 0;
  v6 = sub_1C0021E30(v5, L"OriginalConfigurationValue", &v11, 4LL, &v10, 0LL, 0);
  if ( v6 >= 0 )
  {
    if ( v10 == 4 )
    {
      v2 = v11;
    }
    else
    {
      LOBYTE(v7) = 2;
      sub_1C00055E0(*(_QWORD *)(a1 + 1368), v7, 8, 71, (__int64)&unk_1C00152A8);
    }
  }
  else
  {
    LODWORD(v9) = v6;
    LOBYTE(v7) = 3;
    sub_1C00066F0(*(_QWORD *)(a1 + 1368), v7, 8, 70, (__int64)&unk_1C00152A8, v9);
  }
  *a2 = v2;
  return 0LL;
}
