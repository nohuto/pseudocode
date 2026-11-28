/*
 * XREFs of sub_18025DF40 @ 0x18025DF40
 * Callers:
 *     sub_180266020 @ 0x180266020 (sub_180266020.c)
 * Callees:
 *     sub_180261B64 @ 0x180261B64 (sub_180261B64.c)
 *     sub_180265D8C @ 0x180265D8C (sub_180265D8C.c)
 */

__int64 __fastcall sub_18025DF40(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  unsigned int v4; // ebx
  int v5; // esi
  int v6; // edi

  v4 = 0;
  *a4 = 1;
  v5 = (int)a4;
  v6 = a2;
  if ( *(_DWORD *)(a1 + 20) != 2 || (unsigned __int8)sub_180265D8C(a2, 0LL) )
    return (unsigned int)sub_180261B64(*(_QWORD *)(a1 - 24), v6, a3, v5, 14);
  return v4;
}
