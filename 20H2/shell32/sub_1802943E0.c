/*
 * XREFs of sub_1802943E0 @ 0x1802943E0
 * Callers:
 *     sub_180294740 @ 0x180294740 (sub_180294740.c)
 *     sub_180294930 @ 0x180294930 (sub_180294930.c)
 *     sub_180294B60 @ 0x180294B60 (sub_180294B60.c)
 *     sub_180294F70 @ 0x180294F70 (sub_180294F70.c)
 *     sub_1802950E0 @ 0x1802950E0 (sub_1802950E0.c)
 *     sub_180295240 @ 0x180295240 (sub_180295240.c)
 *     sub_1802953D0 @ 0x1802953D0 (sub_1802953D0.c)
 *     sub_1802955B0 @ 0x1802955B0 (sub_1802955B0.c)
 *     sub_1802957E0 @ 0x1802957E0 (sub_1802957E0.c)
 *     sub_1802958E0 @ 0x1802958E0 (sub_1802958E0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_1802943E0(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = a1;
  *a1 = 0LL;
  if ( a2
    && (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a3 + 24LL))(a3, a2, a1 + 1) >= 0
    && *a1 != a3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
    v6 = (__int64 *)*a1;
    *a1 = a3;
    sub_18001D3AC((__int64 *)&v6);
  }
  return a1;
}
