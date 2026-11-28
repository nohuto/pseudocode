/*
 * XREFs of sub_1C002813C @ 0x1C002813C
 * Callers:
 *     sub_1C00211C0 @ 0x1C00211C0 (sub_1C00211C0.c)
 * Callees:
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C0021E30 @ 0x1C0021E30 (sub_1C0021E30.c)
 */

__int64 __fastcall sub_1C002813C(__int64 a1, __int8 *a2)
{
  NTSTATUS v4; // eax
  int v5; // edx
  __int8 v6; // di
  int v7; // ebx
  __int64 v9; // [rsp+28h] [rbp-30h]
  ULONG v10; // [rsp+30h] [rbp-28h]
  __m128i v11; // [rsp+60h] [rbp+8h] BYREF
  int v12; // [rsp+70h] [rbp+18h] BYREF

  v12 = 0;
  v11.m128i_i32[0] = 0;
  LOBYTE(v10) = 0;
  v4 = sub_1C0021E30(*(_DEVICE_OBJECT **)(a1 + 24), (const WCHAR *)L"AltConfigurationValue", &v11, 4u, &v12, 0LL, v10);
  v6 = v11.m128i_i8[0];
  v7 = v4;
  if ( v4 >= 0 )
  {
    if ( v12 != 4 || v11.m128i_i8[0] == *a2 || v11.m128i_i8[0] >= *(_BYTE *)(a1 + 113) )
    {
      LODWORD(v9) = v11.m128i_i32[0];
      LOBYTE(v5) = 2;
      sub_1C00066F0(*(_QWORD *)(a1 + 1368), v5, 8, 69, (__int64)&unk_1C00152A8, v9);
      v7 = -1073741811;
    }
  }
  else
  {
    LODWORD(v9) = v4;
    LOBYTE(v5) = 2;
    sub_1C00066F0(*(_QWORD *)(a1 + 1368), v5, 1, 68, (__int64)&unk_1C00152A8, v9);
  }
  if ( v7 >= 0 )
    *a2 = v6;
  return (unsigned int)v7;
}
