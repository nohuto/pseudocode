/*
 * XREFs of sub_1802F130C @ 0x1802F130C
 * Callers:
 *     sub_1802F1130 @ 0x1802F1130 (sub_1802F1130.c)
 *     sub_1802F20A0 @ 0x1802F20A0 (sub_1802F20A0.c)
 *     sub_1802F3490 @ 0x1802F3490 (sub_1802F3490.c)
 *     sub_1802F35A0 @ 0x1802F35A0 (sub_1802F35A0.c)
 * Callees:
 *     sub_1802F1750 @ 0x1802F1750 (sub_1802F1750.c)
 */

__int64 __fastcall sub_1802F130C(__int64 a1, int a2, int a3)
{
  unsigned int v3; // ebx

  v3 = 1;
  if ( *(_DWORD *)(a1 + 356) != a2 || a3 != *(_DWORD *)(a1 + 352) )
  {
    v3 = 0;
    if ( a2 )
      *(_DWORD *)(a1 + 352) = a3;
    *(_DWORD *)(a1 + 356) = a2;
    sub_1802F1750();
  }
  return v3;
}
