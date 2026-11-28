/*
 * XREFs of PciSecurityInterface_SetAcs @ 0x1C005F080
 * Callers:
 *     <none>
 * Callees:
 *     PciVirtualizationConfigureAcs @ 0x1C0061CA0 (PciVirtualizationConfigureAcs.c)
 */

__int64 __fastcall PciSecurityInterface_SetAcs(__int64 a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
{
  __int64 v9; // rdx
  unsigned __int16 v10; // ax

  v9 = 0LL;
  v10 = 0;
  if ( a2 != 3 )
  {
    v9 = 1LL;
    v10 = a2 == 1;
  }
  if ( a3 != 3 )
  {
    LOWORD(v9) = v9 | 2;
    if ( a3 == 1 )
      v10 |= 2u;
  }
  if ( a4 != 3 )
  {
    LOWORD(v9) = v9 | 4;
    if ( a4 == 1 )
      v10 |= 4u;
  }
  if ( a5 != 3 )
  {
    LOWORD(v9) = v9 | 8;
    if ( a5 == 1 )
      v10 |= 8u;
  }
  if ( a6 != 3 )
  {
    LOWORD(v9) = v9 | 0x10;
    if ( a6 == 1 )
      v10 |= 0x10u;
  }
  if ( a7 != 3 )
  {
    LOWORD(v9) = v9 | 0x20;
    if ( a7 == 1 )
      v10 |= 0x20u;
  }
  if ( a8 != 3 )
  {
    LOWORD(v9) = v9 | 0x40;
    if ( a8 == 1 )
      v10 |= 0x40u;
  }
  PciVirtualizationConfigureAcs(a1, v9, v10);
  return 0LL;
}
