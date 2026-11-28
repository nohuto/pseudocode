/*
 * XREFs of sub_180544ED8 @ 0x180544ED8
 * Callers:
 *     sub_1805446D8 @ 0x1805446D8 (sub_1805446D8.c)
 *     sub_180544AD0 @ 0x180544AD0 (sub_180544AD0.c)
 *     sub_180544BB0 @ 0x180544BB0 (sub_180544BB0.c)
 *     sub_18054505C @ 0x18054505C (sub_18054505C.c)
 *     sub_180545770 @ 0x180545770 (sub_180545770.c)
 *     sub_180545C60 @ 0x180545C60 (sub_180545C60.c)
 *     sub_180545D90 @ 0x180545D90 (sub_180545D90.c)
 *     sub_1805461D0 @ 0x1805461D0 (sub_1805461D0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180544ED8(__int64 a1, __int64 a2, signed int a3, __int64 a4)
{
  __int64 v6; // rcx
  signed int v9; // ebx
  signed int v10; // edx
  unsigned int v11; // ecx

  *(_WORD *)a4 = 3;
  *(_DWORD *)(a4 + 8) = a3 + 1;
  v6 = *(_QWORD *)(a1 + 80);
  if ( a2 )
  {
    if ( a2 == *(_QWORD *)(v6 + 16) )
      *(_DWORD *)(a4 + 8) = (a3 + 1) | 0x80000000;
    return 0LL;
  }
  v9 = SendMessageW(*(HWND *)(v6 + 16), 0x418u, 0LL, 0LL);
  v10 = SendMessageW(*(HWND *)(*(_QWORD *)(a1 + 72) + 16LL), 0x418u, 0LL, 0LL) + v9;
  if ( *(_QWORD *)(a1 + 80) == *(_QWORD *)(a1 + 72) )
    v10 = v9;
  v11 = *(_DWORD *)(a4 + 8) | 0x80000000;
  if ( a3 >= v9 )
    v11 = *(_DWORD *)(a4 + 8) - v9;
  if ( a3 == -1 )
    v11 = v10;
  *(_DWORD *)(a4 + 8) = v11;
  if ( a3 < v10 )
    return 0LL;
  return 2147500037LL;
}
