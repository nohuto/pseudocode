/*
 * XREFs of sub_18041233C @ 0x18041233C
 * Callers:
 *     sub_180411470 @ 0x180411470 (sub_180411470.c)
 * Callees:
 *     sub_180026244 @ 0x180026244 (sub_180026244.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E2538 @ 0x1801E2538 (sub_1801E2538.c)
 *     sub_1801EB1BC @ 0x1801EB1BC (sub_1801EB1BC.c)
 */

// Hidden C++ exception states: #wind=2
BOOLEAN __fastcall sub_18041233C(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  BOOLEAN result; // al
  __int128 v5; // [rsp+20h] [rbp-38h] BYREF
  int v6; // [rsp+30h] [rbp-28h]
  __int64 v7; // [rsp+40h] [rbp-18h] BYREF

  result = EtwEventEnabled(RegHandle, &stru_180622620);
  if ( result )
  {
    CoTaskMemFree(*(LPVOID *)(a1 + 328));
    *(_QWORD *)(a1 + 328) = 0LL;
    v7 = 0LL;
    if ( (int)sub_1801EB1BC((__int64)&v7, a2, 8u) >= 0 )
    {
      CoTaskMemFree(*(LPVOID *)(a1 + 328));
      v5 = xmmword_1805F3A90;
      v6 = 11;
      sub_1801E2538(&v7, &v5, (_QWORD *)(a1 + 328));
    }
    return sub_180026244(&v7);
  }
  return result;
}
