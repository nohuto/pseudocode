/*
 * XREFs of sub_1C0021FD8 @ 0x1C0021FD8
 * Callers:
 *     sub_1C0025AD0 @ 0x1C0025AD0 (sub_1C0025AD0.c)
 * Callees:
 *     sub_1C0005870 @ 0x1C0005870 (sub_1C0005870.c)
 *     sub_1C0021E30 @ 0x1C0021E30 (sub_1C0021E30.c)
 */

__int64 __fastcall sub_1C0021FD8(__int64 a1)
{
  int *v1; // rbx
  NTSTATUS v3; // esi
  int v4; // ecx
  unsigned __int16 v5; // dx
  ULONG v7; // [rsp+30h] [rbp-18h]
  __int64 v8; // [rsp+30h] [rbp-18h]
  int v9; // [rsp+50h] [rbp+8h] BYREF
  int v10; // [rsp+58h] [rbp+10h] BYREF

  v9 = 0;
  v1 = (int *)(a1 + 864);
  v10 = 0;
  LOBYTE(v7) = 0;
  v3 = sub_1C0021E30(
         *(_DEVICE_OBJECT **)(a1 + 24),
         (const WCHAR *)L"IdleTimeoutPeriodInMilliSec",
         (__m128i *)(a1 + 864),
         4u,
         &v9,
         &v10,
         v7);
  if ( v3 >= 0 && v9 == 4 && v10 == 4 )
  {
    v4 = *v1;
    v5 = 22;
  }
  else
  {
    v4 = 1000;
    *v1 = 1000;
    v5 = 21;
  }
  LODWORD(v8) = v4;
  sub_1C0005870(*(_QWORD *)(a1 + 1368), 4u, 1u, v5, (__int64)&unk_1C0015380, *(_QWORD *)(a1 + 32), v8);
  return (unsigned int)v3;
}
