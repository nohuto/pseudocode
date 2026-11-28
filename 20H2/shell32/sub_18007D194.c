/*
 * XREFs of sub_18007D194 @ 0x18007D194
 * Callers:
 *     sub_18007D0D0 @ 0x18007D0D0 (sub_18007D0D0.c)
 *     sub_1804EEA14 @ 0x1804EEA14 (sub_1804EEA14.c)
 * Callees:
 *     sub_180042E78 @ 0x180042E78 (sub_180042E78.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__m128 __fastcall sub_18007D194(__int64 a1)
{
  __int128 v2; // xmm6
  double v3; // xmm7_8
  double v4; // xmm0_8
  int v6[136]; // [rsp+20h] [rbp-258h] BYREF

  v2 = 0LL;
  *(_QWORD *)&v3 = *(_OWORD *)&sub_180042E78(
                                 *(_DWORD *)(a1 + 4),
                                 *(_DWORD *)(a1 + 8),
                                 *(_DWORD *)(a1 + 12),
                                 *(_QWORD *)(a1 + 72));
  if ( (*(int (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 72) + 80LL))(*(_QWORD *)(a1 + 72), 2LL, v6) >= 0 )
  {
    v4 = sub_180042E78(v6[0], v6[1], v6[2], *(_QWORD *)(a1 + 72)).m128d_f64[0];
    if ( v4 != 0.0 )
    {
      v2 = 0LL;
      *(float *)&v2 = v3 / v4;
    }
  }
  *(float *)&v2 = fminf(*(float *)&v2, 1.0);
  return (__m128)v2;
}
