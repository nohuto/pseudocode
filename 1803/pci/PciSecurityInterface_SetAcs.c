/*
 * XREFs of PciSecurityInterface_SetAcs @ 0x1C00543D0
 * Callers:
 *     <none>
 * Callees:
 *     PciVirtualizationConfigureAcs @ 0x1C005660C (PciVirtualizationConfigureAcs.c)
 */

__int64 __fastcall PciSecurityInterface_SetAcs(__int64 a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
{
  __int16 v8; // r10
  __int64 v12; // rdx
  __int64 v13; // r8
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // r9
  unsigned __int16 v17; // cx

  v8 = 0;
  v12 = 0LL;
  v13 = 0LL;
  v15 = 0;
  if ( a2 != 3 )
  {
    v12 = 1LL;
    v15 = 1;
    if ( a2 == 1 )
    {
      v13 = 1LL;
      v8 = 1;
    }
  }
  v16 = v8;
  if ( a3 != 3 )
  {
    v15 |= 2u;
    v12 = v15;
    if ( a3 == 1 )
    {
      v16 = v8 | 2;
      v13 = (unsigned __int16)v8 | 2u;
    }
  }
  v17 = v16;
  if ( a4 != 3 )
  {
    v15 |= 4u;
    v12 = v15;
    if ( a4 == 1 )
    {
      v17 = v16 | 4;
      v13 = v16 | 4u;
    }
  }
  if ( a5 != 3 )
  {
    v15 |= 8u;
    v12 = v15;
    if ( a5 == 1 )
      v13 = v17 | 8u;
  }
  if ( a6 != 3 )
  {
    v12 = v15 | 0x10u;
    if ( a6 == 1 )
      LOWORD(v13) = v13 | 0x10;
  }
  if ( a7 != 3 )
  {
    LOWORD(v12) = v12 | 0x20;
    if ( a7 == 1 )
      LOWORD(v13) = v13 | 0x20;
  }
  if ( a8 != 3 )
  {
    LOWORD(v12) = v12 | 0x40;
    if ( a8 == 1 )
      LOWORD(v13) = v13 | 0x40;
  }
  PciVirtualizationConfigureAcs(a1, v12, v13);
  return 0LL;
}
