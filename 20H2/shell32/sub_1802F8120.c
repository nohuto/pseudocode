/*
 * XREFs of sub_1802F8120 @ 0x1802F8120
 * Callers:
 *     sub_1802F90D0 @ 0x1802F90D0 (sub_1802F90D0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802F8120(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  int v4; // ecx

  v4 = *a4;
  if ( !(_DWORD)a2 || !a3 )
    return 2147942487LL;
  a2 = (unsigned int)a2;
  do
  {
    v4 &= *a4 & 0x20000000;
    --a2;
  }
  while ( a2 );
  *a4 = v4;
  return 0LL;
}
