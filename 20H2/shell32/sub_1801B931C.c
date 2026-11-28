/*
 * XREFs of sub_1801B931C @ 0x1801B931C
 * Callers:
 *     sub_1801BB4A0 @ 0x1801BB4A0 (sub_1801BB4A0.c)
 *     sub_1801BB5EC @ 0x1801BB5EC (sub_1801BB5EC.c)
 * Callees:
 *     sub_1801BB3AC @ 0x1801BB3AC (sub_1801BB3AC.c)
 *     sub_1801BC468 @ 0x1801BC468 (sub_1801BC468.c)
 */

__int64 __fastcall sub_1801B931C(__int64 a1, __int64 a2, _WORD *a3, _QWORD *a4)
{
  unsigned __int64 v6; // rax
  __int64 v7; // r8
  __int64 v8; // r10
  unsigned __int64 v9; // r10
  unsigned __int64 v10; // rsi

  if ( a1 != a2 && a3 && *a3 && (v6 = sub_1801BB3AC(a3), v9 = v8 - a1, v10 = v6, v9 >= v6) )
  {
    sub_1801BC468(a1, v9, v7, v6);
    if ( a4 )
      *a4 = a1;
    return v10 + a1;
  }
  else
  {
    if ( a4 )
      *a4 = 0LL;
    return a1;
  }
}
