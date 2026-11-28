/*
 * XREFs of sub_1801BC748 @ 0x1801BC748
 * Callers:
 *     sub_1801BC6EC @ 0x1801BC6EC (sub_1801BC6EC.c)
 * Callees:
 *     sub_18002F9B4 @ 0x18002F9B4 (sub_18002F9B4.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801BC714 @ 0x1801BC714 (sub_1801BC714.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1801BC748(__int64 *a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  __int64 v6[3]; // [rsp+20h] [rbp-38h] BYREF

  if ( *a1 && *(_WORD *)*a1 )
  {
    memset(v6, 0, sizeof(v6));
    v4 = sub_18002F9B4(v6, a2, a3);
    if ( v4 >= 0 )
      v4 = sub_1801BC714(a1, v6);
    sub_1800B14A0((__int64)v6);
  }
  else
  {
    return (unsigned int)sub_18002F9B4(a1, a2, a3);
  }
  return (unsigned int)v4;
}
