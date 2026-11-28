/*
 * XREFs of sub_180341440 @ 0x180341440
 * Callers:
 *     <none>
 * Callees:
 *     sub_18034248C @ 0x18034248C (sub_18034248C.c)
 *     sub_180343DC8 @ 0x180343DC8 (sub_180343DC8.c)
 */

__int64 __fastcall sub_180341440(__int64 a1, unsigned int a2, _DWORD *a3)
{
  int v6; // ebx

  *a3 = 0;
  v6 = sub_180343DC8(a1 - 80);
  if ( v6 >= 0 )
  {
    v6 = sub_18034248C(*(_QWORD *)(a1 + 152), a2, a3);
    if ( v6 >= 0 )
      CFSFolder_AdjustForSlowColumn(*(_QWORD *)(a1 + 152), a2, a3);
  }
  return (unsigned int)v6;
}
