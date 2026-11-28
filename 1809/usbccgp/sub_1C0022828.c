/*
 * XREFs of sub_1C0022828 @ 0x1C0022828
 * Callers:
 *     sub_1C0025AD0 @ 0x1C0025AD0 (sub_1C0025AD0.c)
 * Callees:
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C0021E30 @ 0x1C0021E30 (sub_1C0021E30.c)
 */

__int64 __fastcall sub_1C0022828(__int64 a1)
{
  __m128i *v1; // rsi
  _DEVICE_OBJECT *v3; // rcx
  int v4; // edx
  NTSTATUS v5; // ebx
  __int64 v7; // [rsp+28h] [rbp-20h]
  ULONG v8; // [rsp+30h] [rbp-18h]
  int v9; // [rsp+50h] [rbp+8h] BYREF
  int v10; // [rsp+58h] [rbp+10h] BYREF

  v9 = 0;
  v1 = (__m128i *)(a1 + 1224);
  v10 = 0;
  v3 = *(_DEVICE_OBJECT **)(a1 + 24);
  v1->m128i_i32[0] = 0;
  LOBYTE(v8) = 0;
  v5 = sub_1C0021E30(v3, (const WCHAR *)L"UsbccgpCapabilities", v1, 4u, &v9, &v10, v8);
  if ( v5 < 0 || v9 != 4 || v10 != 4 )
  {
    LODWORD(v7) = v5;
    LOBYTE(v4) = 4;
    sub_1C00066F0(*(_QWORD *)(a1 + 1368), v4, 1, 11, (__int64)&unk_1C0015380, v7);
    v1->m128i_i32[0] = 0;
  }
  return (unsigned int)v5;
}
