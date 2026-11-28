/*
 * XREFs of sub_180123538 @ 0x180123538
 * Callers:
 *     sub_180121898 @ 0x180121898 (sub_180121898.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180120A58 @ 0x180120A58 (sub_180120A58.c)
 *     sub_180123698 @ 0x180123698 (sub_180123698.c)
 */

__int64 __fastcall sub_180123538(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 v8; // rdx

  v6 = sub_180120A58((__int64)a1, (__int64)(a3 + 2));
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
  sub_180123698(a1 + 1, a2, a3);
  return a2;
}
