/*
 * XREFs of sub_180045E20 @ 0x180045E20
 * Callers:
 *     sub_180046EE4 @ 0x180046EE4 (sub_180046EE4.c)
 *     sub_1801FC834 @ 0x1801FC834 (sub_1801FC834.c)
 *     sub_1802000D0 @ 0x1802000D0 (sub_1802000D0.c)
 *     sub_18026B33C @ 0x18026B33C (sub_18026B33C.c)
 *     sub_18041CFE4 @ 0x18041CFE4 (sub_18041CFE4.c)
 * Callees:
 *     sub_180045E94 @ 0x180045E94 (sub_180045E94.c)
 *     sub_180046974 @ 0x180046974 (sub_180046974.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 */

__int64 __fastcall sub_180045E20(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  LPVOID v4; // rbx
  __int64 v5; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(_QWORD *)(a1 + 48);
  if ( v2 && (v4 = CoTaskMemAlloc(0x81uLL)) != 0LL )
  {
    v5 = sub_180046974(v2);
    sub_180045E94(v2, v5, v4);
  }
  else
  {
    v4 = 0LL;
  }
  *a2 = v4;
  if ( v4 )
    return 0LL;
  sub_18006CA9C(
    retaddr,
    175LL,
    "onecoreuap\\internal\\shell\\inc\\private\\TelemetryCorrelationVectorServiceProvider.h",
    2147942414LL);
  return 2147942414LL;
}
