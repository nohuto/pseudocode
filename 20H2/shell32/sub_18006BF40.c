/*
 * XREFs of sub_18006BF40 @ 0x18006BF40
 * Callers:
 *     sub_18006B860 @ 0x18006B860 (sub_18006B860.c)
 *     ?_Init@?$numpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x180074478 (-_Init@-$numpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 *     sub_1800BBEE0 @ 0x1800BBEE0 (sub_1800BBEE0.c)
 *     sub_1800C2CD0 @ 0x1800C2CD0 (sub_1800C2CD0.c)
 *     sub_1800C5350 @ 0x1800C5350 (sub_1800C5350.c)
 *     sub_1801E5610 @ 0x1801E5610 (sub_1801E5610.c)
 *     sub_1801E7840 @ 0x1801E7840 (sub_1801E7840.c)
 *     sub_1801E81C0 @ 0x1801E81C0 (sub_1801E81C0.c)
 *     sub_1801E8280 @ 0x1801E8280 (sub_1801E8280.c)
 *     sub_1801E8B10 @ 0x1801E8B10 (sub_1801E8B10.c)
 *     sub_1801E9C10 @ 0x1801E9C10 (sub_1801E9C10.c)
 *     sub_1801EC140 @ 0x1801EC140 (sub_1801EC140.c)
 *     sub_1801EEAE0 @ 0x1801EEAE0 (sub_1801EEAE0.c)
 *     sub_1801F5D1C @ 0x1801F5D1C (sub_1801F5D1C.c)
 *     sub_1801F68E4 @ 0x1801F68E4 (sub_1801F68E4.c)
 *     sub_1801FC1B0 @ 0x1801FC1B0 (sub_1801FC1B0.c)
 *     sub_1801FD310 @ 0x1801FD310 (sub_1801FD310.c)
 *     sub_1801FD37C @ 0x1801FD37C (sub_1801FD37C.c)
 *     sub_1801FD408 @ 0x1801FD408 (sub_1801FD408.c)
 *     sub_1801FFE28 @ 0x1801FFE28 (sub_1801FFE28.c)
 *     sub_180200E04 @ 0x180200E04 (sub_180200E04.c)
 * Callees:
 *     sub_18006BF98 @ 0x18006BF98 (sub_18006BF98.c)
 *     sub_18006BFD8 @ 0x18006BFD8 (sub_18006BFD8.c)
 *     sub_18006C028 @ 0x18006C028 (sub_18006C028.c)
 *     sub_18006C078 @ 0x18006C078 (sub_18006C078.c)
 */

__int64 __fastcall sub_18006BF40(__int64 a1)
{
  unsigned int v2; // eax
  unsigned int v3; // ebx

  v2 = sub_18006BFD8();
  v3 = sub_18006BF98(v2);
  if ( v3 == 1 && (sub_18006C028(a1) & 0x20020) == 0 && (unsigned int)sub_18006C078(a1) <= 0x20 )
    return 2;
  return v3;
}
