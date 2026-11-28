/*
 * XREFs of sub_1801E8E40 @ 0x1801E8E40
 * Callers:
 *     sub_1801F68E4 @ 0x1801F68E4 (sub_1801F68E4.c)
 * Callees:
 *     SHELL32_GetDPIAdjustedLogicalSize_0 @ 0x1800C53DC (SHELL32_GetDPIAdjustedLogicalSize_0.c)
 */

__int64 __fastcall sub_1801E8E40(__int64 a1, int a2, unsigned int a3, int a4)
{
  int v5; // edx
  int v6; // edx
  int v7; // edx

  v5 = a2 - 3;
  if ( !v5 )
    return 28753LL;
  v6 = v5 - 1;
  if ( !v6 )
    return 28747LL;
  v7 = v6 - 2;
  if ( !v7 )
    return 28748LL;
  if ( v7 == 2 )
    return 28754LL;
  if ( !a4 && a3 >= (unsigned int)SHELL32_GetDPIAdjustedLogicalSize_0(*(_QWORD *)(a1 + 624), 256, 0) )
    return 28749LL;
  if ( a3 < 0x60 )
    return a3 < 0x30 ? 28752 : 28750;
  return 28751LL;
}
