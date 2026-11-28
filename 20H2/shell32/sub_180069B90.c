/*
 * XREFs of sub_180069B90 @ 0x180069B90
 * Callers:
 *     sub_1800057D8 @ 0x1800057D8 (sub_1800057D8.c)
 *     sub_180006ADC @ 0x180006ADC (sub_180006ADC.c)
 *     sub_1800078EC @ 0x1800078EC (sub_1800078EC.c)
 *     sub_1800245C0 @ 0x1800245C0 (sub_1800245C0.c)
 *     sub_180030A00 @ 0x180030A00 (sub_180030A00.c)
 *     sub_180040F94 @ 0x180040F94 (sub_180040F94.c)
 *     sub_180041AC0 @ 0x180041AC0 (sub_180041AC0.c)
 *     sub_180048220 @ 0x180048220 (sub_180048220.c)
 *     sub_180069434 @ 0x180069434 (sub_180069434.c)
 *     sub_180076988 @ 0x180076988 (sub_180076988.c)
 *     sub_18007A9A0 @ 0x18007A9A0 (sub_18007A9A0.c)
 *     sub_180084FDC @ 0x180084FDC (sub_180084FDC.c)
 *     sub_18009F610 @ 0x18009F610 (sub_18009F610.c)
 *     sub_1800A0214 @ 0x1800A0214 (sub_1800A0214.c)
 *     sub_1800A0460 @ 0x1800A0460 (sub_1800A0460.c)
 *     sub_1800BAE64 @ 0x1800BAE64 (sub_1800BAE64.c)
 *     sub_1800C7248 @ 0x1800C7248 (sub_1800C7248.c)
 *     sub_1800CF6F0 @ 0x1800CF6F0 (sub_1800CF6F0.c)
 *     sub_1800D5C60 @ 0x1800D5C60 (sub_1800D5C60.c)
 *     sub_1800DFC54 @ 0x1800DFC54 (sub_1800DFC54.c)
 *     sub_1800E00F0 @ 0x1800E00F0 (sub_1800E00F0.c)
 *     sub_1800F7270 @ 0x1800F7270 (sub_1800F7270.c)
 *     sub_180109B5C @ 0x180109B5C (sub_180109B5C.c)
 *     sub_180110B0C @ 0x180110B0C (sub_180110B0C.c)
 *     sub_1801C7FF0 @ 0x1801C7FF0 (sub_1801C7FF0.c)
 *     sub_1801CE808 @ 0x1801CE808 (sub_1801CE808.c)
 *     sub_1801CF2A0 @ 0x1801CF2A0 (sub_1801CF2A0.c)
 *     SHELL32_212 @ 0x1801DB070 (SHELL32_212.c)
 *     sub_18023E13C @ 0x18023E13C (sub_18023E13C.c)
 *     sub_18026CD80 @ 0x18026CD80 (sub_18026CD80.c)
 *     sub_18027DF4C @ 0x18027DF4C (sub_18027DF4C.c)
 *     sub_1802AA748 @ 0x1802AA748 (sub_1802AA748.c)
 *     sub_1802AB2A0 @ 0x1802AB2A0 (sub_1802AB2A0.c)
 *     sub_1802ACCA0 @ 0x1802ACCA0 (sub_1802ACCA0.c)
 *     sub_1802AD2F0 @ 0x1802AD2F0 (sub_1802AD2F0.c)
 *     SHOpenPropSheetW @ 0x1802B88B0 (SHOpenPropSheetW.c)
 *     sub_1802FBA08 @ 0x1802FBA08 (sub_1802FBA08.c)
 *     sub_1802FC010 @ 0x1802FC010 (sub_1802FC010.c)
 *     sub_1803021F4 @ 0x1803021F4 (sub_1803021F4.c)
 *     sub_180387F90 @ 0x180387F90 (sub_180387F90.c)
 *     sub_18038F508 @ 0x18038F508 (sub_18038F508.c)
 *     sub_180413A58 @ 0x180413A58 (sub_180413A58.c)
 *     sub_18043D444 @ 0x18043D444 (sub_18043D444.c)
 *     sub_180444B60 @ 0x180444B60 (sub_180444B60.c)
 *     sub_180459BA4 @ 0x180459BA4 (sub_180459BA4.c)
 *     sub_18047C288 @ 0x18047C288 (sub_18047C288.c)
 *     sub_18047C2F8 @ 0x18047C2F8 (sub_18047C2F8.c)
 *     sub_18047C910 @ 0x18047C910 (sub_18047C910.c)
 *     sub_18047C9B0 @ 0x18047C9B0 (sub_18047C9B0.c)
 *     sub_18047E1FC @ 0x18047E1FC (sub_18047E1FC.c)
 *     sub_1804A0F54 @ 0x1804A0F54 (sub_1804A0F54.c)
 *     sub_1804AF4E4 @ 0x1804AF4E4 (sub_1804AF4E4.c)
 *     sub_18051222C @ 0x18051222C (sub_18051222C.c)
 *     sub_180519DA0 @ 0x180519DA0 (sub_180519DA0.c)
 *     sub_18053D400 @ 0x18053D400 (sub_18053D400.c)
 *     sub_180551754 @ 0x180551754 (sub_180551754.c)
 *     sub_180559DA0 @ 0x180559DA0 (sub_180559DA0.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 */

_BOOL8 __fastcall sub_180069B90(LPVOID *lpMem)
{
  signed int v1; // ebx
  HANDLE v3; // rax
  HANDLE ProcessHeap; // rax

  v1 = 0;
  if ( !lpMem )
    return 1LL;
  if ( lpMem[1] )
  {
    ProcessHeap = GetProcessHeap();
    if ( !HeapFree(ProcessHeap, 0, lpMem[1]) && sub_180036360() < 0 )
      return 0LL;
  }
  v3 = GetProcessHeap();
  if ( !HeapFree(v3, 0, lpMem) )
    v1 = sub_180036360();
  return v1 >= 0;
}
