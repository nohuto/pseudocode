/*
 * XREFs of sub_1802CD5E0 @ 0x1802CD5E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800F8820 @ 0x1800F8820 (sub_1800F8820.c)
 */

__int64 __fastcall sub_1802CD5E0(__int64 a1, _DWORD *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( a2 )
    *a2 = sub_1800F8820();
  else
    return (unsigned int)-2147024809;
  return v2;
}
