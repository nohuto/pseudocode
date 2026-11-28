/*
 * XREFs of TcpChimneyFilter @ 0x1C0110BC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpChimneyFilter(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int a6, __int64 a7)
{
  __int64 v7; // rcx
  __int64 result; // rax

  v7 = *(_QWORD *)(a5 + 48);
  result = a7;
  if ( v7 == 2 )
  {
    *(_QWORD *)(a7 + 8) = 267455193LL;
  }
  else if ( v7 == 1 )
  {
    *(_QWORD *)(a7 + 8) = 267455184LL;
  }
  *(_DWORD *)a7 = 4098;
  return result;
}
