/*
 * XREFs of sub_18025444C @ 0x18025444C
 * Callers:
 *     sub_180252B28 @ 0x180252B28 (sub_180252B28.c)
 * Callees:
 *     sub_1800CD7C8 @ 0x1800CD7C8 (sub_1800CD7C8.c)
 *     sub_1802543B0 @ 0x1802543B0 (sub_1802543B0.c)
 */

__int64 __fastcall sub_18025444C(__int64 a1, _DWORD *a2, _DWORD *a3, char a4, _DWORD *a5, int *a6, _DWORD *a7)
{
  __int64 result; // rax
  int v12; // ecx
  int v13; // r8d
  int v14; // r10d

  result = sub_1800CD7C8();
  if ( (_DWORD)result )
  {
    result = sub_1802543B0(a1, a2, a3);
    if ( a4 )
    {
      v12 = *a3 + a7[2] - *a7;
      v13 = a6[2] - *a6;
      v14 = a5[2] - *a5;
      *a7 = *a3;
      a7[2] = v12;
      a6[2] = v12 + v13;
      *a5 = v12 + v13;
      result = (unsigned int)(v14 + v12 + v13);
      a5[2] = result;
      *a6 = v12;
    }
  }
  return result;
}
