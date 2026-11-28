/*
 * XREFs of sub_1802BA408 @ 0x1802BA408
 * Callers:
 *     sub_1802BA2EC @ 0x1802BA2EC (sub_1802BA2EC.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 */

__int64 __fastcall sub_1802BA408(__int64 a1, _QWORD *a2, int a3)
{
  LPVOID v3; // rcx
  unsigned int v4; // ebx
  int v6; // eax
  _QWORD *v7; // rax
  __int64 v8; // rcx

  v3 = qword_1806D71D0;
  v4 = 0;
  if ( qword_1806D71D0 )
  {
    v6 = *(_DWORD *)qword_1806D71D0;
  }
  else
  {
    v6 = 0;
    v3 = 0LL;
  }
  if ( a3 < v6 )
  {
    v7 = (_QWORD *)sub_1800A0920((__int64)v3, a3);
    v8 = *v7 - *a2;
    if ( *v7 == *a2 )
      v8 = v7[1] - a2[1];
    LOBYTE(v4) = v8 == 0;
  }
  return v4;
}
