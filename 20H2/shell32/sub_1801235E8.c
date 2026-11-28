/*
 * XREFs of sub_1801235E8 @ 0x1801235E8
 * Callers:
 *     sub_1801218B8 @ 0x1801218B8 (sub_1801218B8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180120B04 @ 0x180120B04 (sub_180120B04.c)
 *     sub_1801236E0 @ 0x1801236E0 (sub_1801236E0.c)
 */

__int64 __fastcall sub_1801235E8(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 v8; // rdx

  v6 = sub_180120B04();
  v7 = a1[3];
  v8 = 2 * (v6 & a1[6]);
  if ( *(_QWORD **)(v7 + 16 * (v6 & a1[6]) + 8) == a3 )
  {
    if ( *(_QWORD **)(v7 + 16 * (v6 & a1[6])) == a3 )
    {
      *(_QWORD *)(v7 + 16 * (v6 & a1[6])) = a1[1];
      *(_QWORD *)(a1[3] + 8 * v8 + 8) = a1[1];
    }
    else
    {
      *(_QWORD *)(v7 + 16 * (v6 & a1[6]) + 8) = a3[1];
    }
  }
  else if ( *(_QWORD **)(v7 + 16 * (v6 & a1[6])) == a3 )
  {
    *(_QWORD *)(v7 + 16 * (v6 & a1[6])) = *a3;
  }
  sub_1801236E0(a1 + 1, a2, a3);
  return a2;
}
