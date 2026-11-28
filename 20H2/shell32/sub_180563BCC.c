/*
 * XREFs of sub_180563BCC @ 0x180563BCC
 * Callers:
 *     sub_1805062C8 @ 0x1805062C8 (sub_1805062C8.c)
 * Callees:
 *     sub_180563C88 @ 0x180563C88 (sub_180563C88.c)
 */

bool __fastcall sub_180563BCC(int a1, __int128 *a2, __int128 *a3, int *a4)
{
  __int64 v4; // xmm1_8
  int v5; // ebx
  __int128 v6; // xmm0
  __int64 v7; // xmm1_8
  int v9; // eax
  __int128 v11; // [rsp+30h] [rbp-48h] BYREF
  __int64 v12; // [rsp+40h] [rbp-38h]
  __int128 v13; // [rsp+50h] [rbp-28h] BYREF
  __int64 v14; // [rsp+60h] [rbp-18h]

  v4 = *((_QWORD *)a3 + 2);
  v5 = a1;
  v11 = *a3;
  v6 = *a2;
  if ( a1 >= 10 )
    v5 = 10;
  v12 = v4;
  v7 = *((_QWORD *)a2 + 2);
  v13 = v6;
  v14 = v7;
  v9 = sub_180563C88(v5, 0, 0, (unsigned int)&v13, (__int64)&v11, 3);
  *a4 = v9;
  return v9 <= v5;
}
