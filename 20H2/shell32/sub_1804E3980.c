/*
 * XREFs of sub_1804E3980 @ 0x1804E3980
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800BB730 @ 0x1800BB730 (sub_1800BB730.c)
 *     sub_1804E3BB4 @ 0x1804E3BB4 (sub_1804E3BB4.c)
 */

__int64 __fastcall sub_1804E3980(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  int v6; // eax

  v3 = 0;
  *a3 = 0LL;
  v6 = sub_1804E3BB4();
  if ( v6 == -1 )
  {
    return (unsigned int)-2147024809;
  }
  else if ( v6 )
  {
    if ( (unsigned int)sub_1800BB730(*(_QWORD *)(a1 + 16), v6 - 1, a3) == -1 )
      return (unsigned int)-2147467259;
  }
  else
  {
    *a3 = *(_QWORD *)(a1 + 24);
  }
  return v3;
}
