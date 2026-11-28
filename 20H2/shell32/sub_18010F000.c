/*
 * XREFs of sub_18010F000 @ 0x18010F000
 * Callers:
 *     sub_1800F6D64 @ 0x1800F6D64 (sub_1800F6D64.c)
 *     sub_180108508 @ 0x180108508 (sub_180108508.c)
 *     sub_18010F2DC @ 0x18010F2DC (sub_18010F2DC.c)
 *     sub_1801E40D0 @ 0x1801E40D0 (sub_1801E40D0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18010F0C0 @ 0x18010F0C0 (sub_18010F0C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall sub_18010F000(_QWORD *a1, IUnknown *a2)
{
  void *v4; // rbx
  void (__fastcall *v5)(void *, _QWORD *); // rdi
  void *ppvOut; // [rsp+30h] [rbp-18h] BYREF

  *a1 = 0LL;
  ppvOut = 0LL;
  sub_18001D3AC((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(a2, &stru_1805F5070, &stru_1805F5070, &ppvOut) >= 0 )
  {
    v4 = ppvOut;
    v5 = *(void (__fastcall **)(void *, _QWORD *))(*(_QWORD *)ppvOut + 24LL);
    sub_18010F0C0(a1, 0LL);
    v5(v4, a1);
  }
  sub_18001D3AC((__int64 *)&ppvOut);
  return a1;
}
