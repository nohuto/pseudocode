/*
 * XREFs of sub_18056451C @ 0x18056451C
 * Callers:
 *     sub_180390540 @ 0x180390540 (sub_180390540.c)
 *     sub_180390F94 @ 0x180390F94 (sub_180390F94.c)
 * Callees:
 *     sub_180011690 @ 0x180011690 (sub_180011690.c)
 *     sub_180026244 @ 0x180026244 (sub_180026244.c)
 *     sub_18011DBF4 @ 0x18011DBF4 (sub_18011DBF4.c)
 *     sub_1801E2538 @ 0x1801E2538 (sub_1801E2538.c)
 *     sub_1805643A4 @ 0x1805643A4 (sub_1805643A4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18056451C(LPCWCH lpString2, _QWORD *a2)
{
  __int64 v4; // rdx
  int v5; // ebx
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+40h] [rbp-18h]
  __int64 v9; // [rsp+68h] [rbp+10h] BYREF

  *a2 = 0LL;
  sub_180011690(&v9, 0LL);
  sub_180026244(&v9);
  v5 = sub_1805643A4(lpString2, v4, &v9);
  if ( v5 >= 0 )
  {
    v7 = xmmword_18064F548;
    v8 = 100;
    v5 = sub_1801E2538(&v9, &v7, a2);
  }
  sub_18011DBF4(&v9);
  return (unsigned int)v5;
}
