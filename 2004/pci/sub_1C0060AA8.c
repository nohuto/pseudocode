/*
 * XREFs of sub_1C0060AA8 @ 0x1C0060AA8
 * Callers:
 *     sub_1C003FE7C @ 0x1C003FE7C (sub_1C003FE7C.c)
 *     sub_1C0042D60 @ 0x1C0042D60 (sub_1C0042D60.c)
 * Callees:
 *     sub_1C0004170 @ 0x1C0004170 (sub_1C0004170.c)
 *     sub_1C00094B0 @ 0x1C00094B0 (sub_1C00094B0.c)
 */

__int16 __fastcall sub_1C0060AA8(__int64 a1, char a2)
{
  _UNKNOWN **v2; // rax
  unsigned int *v3; // rbx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF
  __int16 v7; // [rsp+50h] [rbp+8h] BYREF
  __int16 v8; // [rsp+60h] [rbp+18h] BYREF

  v2 = &retaddr;
  v3 = *(unsigned int **)(a1 + 144);
  v7 = 0;
  if ( v3 )
  {
    sub_1C00094B0(*(_QWORD *)(*(_QWORD *)v3 + 104LL), v3[2], (unsigned __int8 *)&v7, 4u, 2u);
    if ( a2 )
      LOWORD(v2) = v7 & 0xFFFB;
    else
      LOWORD(v2) = v7 | 4;
    v8 = (__int16)v2;
    if ( (_WORD)v2 != v7 )
      LOWORD(v2) = sub_1C0004170(*(_QWORD *)(*(_QWORD *)v3 + 104LL), v3[2], (__int64)&v8, 4u, 2u);
  }
  return (__int16)v2;
}
