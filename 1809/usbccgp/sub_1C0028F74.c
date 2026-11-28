/*
 * XREFs of sub_1C0028F74 @ 0x1C0028F74
 * Callers:
 *     sub_1C0024790 @ 0x1C0024790 (sub_1C0024790.c)
 * Callees:
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C0021E30 @ 0x1C0021E30 (sub_1C0021E30.c)
 */

char __fastcall sub_1C0028F74(__int64 a1)
{
  char v1; // bl
  __int64 v3; // rcx
  NTSTATUS v4; // eax
  int v5; // edx
  int v6; // r8d
  int v7; // r9d
  __int64 v9; // [rsp+28h] [rbp-20h]
  ULONG v10; // [rsp+30h] [rbp-18h]
  NTSTATUS v11; // [rsp+50h] [rbp+8h] BYREF
  __m128i v12; // [rsp+58h] [rbp+10h] BYREF

  v1 = 0;
  LOBYTE(v10) = 1;
  v3 = *(_QWORD *)(a1 + 232);
  v11 = 0;
  v12.m128i_i32[0] = 0;
  v4 = sub_1C0021E30(*(_DEVICE_OBJECT **)(v3 + 24), (const WCHAR *)L"EnumeratorFlag", &v12, 4u, &v11, 0LL, v10);
  if ( v4 < 0 )
  {
    v6 = 2;
    LOBYTE(v5) = 2;
    v7 = 67;
LABEL_6:
    LODWORD(v9) = v4;
    sub_1C00066F0(*(_QWORD *)(a1 + 392), v5, v6, v7, (__int64)&unk_1C00154B8, v9);
    return v1;
  }
  v4 = v11;
  if ( v11 != 4 )
  {
    v7 = 68;
    LOBYTE(v5) = 2;
    v6 = 8;
    goto LABEL_6;
  }
  return v12.m128i_i8[0] & 1;
}
