/*
 * XREFs of sub_180042E78 @ 0x180042E78
 * Callers:
 *     sub_180041AC0 @ 0x180041AC0 (sub_180041AC0.c)
 *     sub_18007D194 @ 0x18007D194 (sub_18007D194.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__m128d __fastcall sub_180042E78(int a1, int a2, int a3, __int64 a4)
{
  int v8; // eax
  int v9; // r9d
  float v10; // xmm6_4
  float v11; // xmm7_4
  float v12; // xmm6_4
  __m128 v13; // xmm2

  v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a4 + 56LL))(a4);
  v9 = 1;
  if ( v8 )
    v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a4 + 56LL))(a4);
  v10 = (float)v9;
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a4 + 40LL))(a4) )
    v11 = v10 / (float)(*(int (__fastcall **)(__int64))(*(_QWORD *)a4 + 40LL))(a4);
  else
    v11 = 0.0;
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a4 + 24LL))(a4) )
    v12 = v10 / (float)(*(int (__fastcall **)(__int64))(*(_QWORD *)a4 + 24LL))(a4);
  else
    v12 = 0.0;
  v13 = 0LL;
  v13.m128_f32[0] = (float)((float)((float)a1 * v12) + (float)a3) + (float)((float)a2 * v11);
  return _mm_cvtps_pd(v13);
}
