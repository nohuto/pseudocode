/*
 * XREFs of sub_1801E0A40 @ 0x1801E0A40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180045E94 @ 0x180045E94 (sub_180045E94.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 */

__int64 __fastcall sub_1801E0A40(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  _BYTE *v4; // rax
  _BYTE *v5; // rbx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(_QWORD *)(a1 + 48);
  if ( v2 && (v4 = CoTaskMemAlloc(0x81uLL), (v5 = v4) != 0LL) )
    sub_180045E94(v2, _InterlockedExchangeAdd64((volatile signed __int64 *)(v2 + 136), 0LL), v4);
  else
    v5 = 0LL;
  *a2 = v5;
  if ( v5 )
    return 0LL;
  sub_18006CA9C(
    (int)retaddr,
    183,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\TelemetryCorrelationVectorServiceProvider.h",
    -2147024882);
  return 2147942414LL;
}
