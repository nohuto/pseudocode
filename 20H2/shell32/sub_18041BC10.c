/*
 * XREFs of sub_18041BC10 @ 0x18041BC10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_1800D09EC @ 0x1800D09EC (sub_1800D09EC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18041CFE4 @ 0x18041CFE4 (sub_18041CFE4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18041BC10(__int64 a1, int a2, __int64 a3)
{
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  if ( ((a2 - 256) & 0xFFFFFFFB) == 0 && (a3 == 13 || a3 == 32) && GetKeyState(17) >= 0 && GetKeyState(18) >= 0 )
  {
    v5 = 0LL;
    if ( *(_QWORD *)(a1 + 80) )
    {
      sub_18001DEC0(&v5);
      if ( (int)sub_1800D09EC(a1 - 336, &v5) >= 0 )
        sub_18041CFE4(a1 - 336);
    }
    sub_18001DEC0(&v5);
  }
  return 0LL;
}
